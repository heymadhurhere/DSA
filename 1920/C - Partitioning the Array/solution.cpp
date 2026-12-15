#include <iostream>
#include <numeric>
#include <cstdlib>
#include <vector>
#include <utility>
 
using namespace std;
 
#define ll long long
#define vi vector<ll>
#define vvi vector<vi>
#define all(x) x.begin(), x.end()
#define sz(x) (ll) x.size()
#define pb push_back
#define mp make_pair
#define F first
#define S second
#define pii pair<ll, ll>
#define vpii vector<pii>
 
const int MOD = 998244353;
const ll INF = 1e18;
 
ll solve(vi& a) {
    ll n = sz(a);
    ll ans = 0;
    for (ll k = 1; k <= n; k++) {
        if (n % k != 0) continue;
        ll g = 0;
        for (ll i = k; i < n; i++) {
            g = gcd(g, abs(a[i] - a[i % k]));
        }
        if (g != 1) ans++;
    }
    return ans;
}
 
int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vi a(n);
        for (ll i = 0; i < n; i++) {
            cin >> a[i];
        }
        ll ans = solve(a);
        cout << ans << endl;
    }
    return 0;
}