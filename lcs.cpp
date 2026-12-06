#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
template <typename T> using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 

const int N = 1e6 + 5;

bool isPrime[N];
vector<int> primes;

void sieve(int n) {
    for (int i = 2; i <= n; i++) {
        isPrime[i] = true;
    }

    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
}

int power (int x, int n)
{
    int ans = 1%MOD;
    while (n)
    {
        if (n & 1)
        {
            ans = (1LL * ans%MOD * x%MOD);
        }
        x = 1LL * x * x % MOD;
        n>>=1;
    }
    return ans;
}

string a, b;

int lcs (int n, int m)
{
    if (n == 0 || m == 0)
    {
        return 0;
    }

    if (a[n-1] == b[m-1])
    return 1 + lcs (n-1, m-1);
    else
    {
        int p = lcs (n-1, m);
        int q = lcs (n, m-1);

        return max (p, q);
    }
}

// int lcs2 (int n, int m)
// {
//     vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

//     for (int i = 1; i <= n; i++) 
//     {
//         for (int j = 1; j <= m; j++) 
//         {
//             if (a[i - 1] == b[j - 1]) 
//             {
//                 dp[i][j] = dp[i - 1][j - 1] + 1;
//             }
//             else 
//             {
//                 dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
//             }
//         }
//     }

//     return dp[n][m];
// }

void solve (int tc)
{
    cin >> a >> b;
    int n = a.size(), m = b.size();

    cout << lcs (n, m) << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++)
        solve (i);

    return 0;
}
