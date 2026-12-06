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

int n, cap;
vector<int> w, v;

float fractional_knapsack ()
{
    vector<float> retio(n);

    for (int i = 0; i < n; i++)
        retio[i] = (float)v[i]/w[i];
    


    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (retio[i] < retio[j])
            {
                swap (retio[i], retio[j]);
                swap (v[i], v[j]);
                swap (w[i], w[j]);
            }
        }
    }
    

    float totalProfit = 0.0;
    int remain = cap;

    for (int i = 0; i < n && remain > 0; i++)
    {
        if (remain >= w[i])
        {
            totalProfit += v[i];
            remain -= w[i];
        }
        else
        {
            float fraction = (float)remain/w[i];
            totalProfit += v[i]*fraction;
            remain = 0;
        }
    }
    
    return totalProfit;
}

void solve (int tc)
{
    cin >> n >> cap;
    v.resize(n), w.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> w[i] >> v[i];
    }
    
    cout << fixed << setprecision(2);
    cout << fractional_knapsack() << endl;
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
