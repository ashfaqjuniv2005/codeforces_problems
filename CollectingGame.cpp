// Problem Link: https://codeforces.com/problemset/problem/1904/B

#include <bits/stdc++.h>
using namespace std;


#define ll long long
#define Input  freopen("input.txt", "r", stdin);
#define Output freopen("output.txt", "w", stdout);

typedef vector<pair<int, int>> vpi;
typedef vector<vpi> vvpi;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pll> vpll;

#define ppb pop_back
#define pb push_back
#define empb emplace_back
#define show(z) cout<<z<<endl;

#define rip1(i,a,b) for(int i=a;i<b;i++)
#define rip2(i,a,b) for(int i=a;i<=b;i++)
#define rip3(i,a,b) for(int i=a;i>=b;i--)
#define rip4(i,a,b) for(int i=a;i>b;i--)
#define vi vector<int>
#define vll vector<long long>
#define tt int t;cin>>t;while(t--)
#define fio ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define mii map<int,int>
#define mll map<long long,long long>
#define empb emplace_back
#define vvi vector<vector<int>>
#define vvl vector<vector<long long>>
#define Yes cout << "Yes" << endl; 
#define No cout <<"No"<< endl;
#define yes cout <<"YES"<< endl;
#define no cout << "NO" << endl;
#define first_max LLONG_MAX
#define first_min LLONG_MIN
#define F first
#define S second
#define len(x) int((x).size())
#define all(n) n.begin(), n.end()
#define rall(n) n.rbegin(), n.rend()
#define sersort(v) sort(v.begin(),v.end());
#define rsort(v) sort(v.rbegin(),v.rend());
#define flip(v) reverse(v.begin(),v.end());
#define MOD 1000000007
#define INF 1e9
#define mp make_pair
#define fi first
#define se second


void solve(){

	ll n; // Length of the array
		cin >> n;
		ll a; 
		vector<pair<ll, ll>> v;

		// Read the array elements and store them with their indices
		for (int i = 0; i < n; i++) { // O(n)
			cin >> a;
			v.push_back({a, i});
		}

		vector<ll> pre(n); 

		sort(v.begin(), v.end()); 

		pre[0] = v[0].first;
		for (int i = 1; i < n; i++) { // O(n)
			pre[i] = pre[i - 1] + v[i].first;
		}

		vector<ll> ans(n); 
	

		for (int i = 0; i < n; i++) {
			int j = i;
			int found = i;
			while (j < n) {
				pair<ll, ll> temp = {pre[j] + 1, INT_MIN};
				ll idx = lower_bound(v.begin(), v.end(), temp) - v.begin();
				idx--;
				if (idx == j) {
					break;
				}
				found += idx - j;
				j = idx;
			}
			ans[v[i].second] = found;
		}

		
		for (int i = 0; i < n; i++) { 
			cout << ans[i] << " ";
		}
		cout << endl;
}



signed main () {
fio
 
tt 
solve();
   
    return 0;
}
