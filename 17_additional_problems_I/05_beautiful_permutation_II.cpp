#include <bits/stdc++.h>

using namespace std;

void solve(vector<int> &permutation, vector<int> &nxt, vector<int> &prv, int n) {
    if (permutation.size() == n) {
        for (int &x: permutation)
            cout << x << " ";
        cout << "\n";

        exit(0);
    }

    for (int x = nxt[0]; x != n + 1; x = nxt[x]) {
        if (permutation.empty() || abs(permutation.back() - x) != 1) {
            nxt[prv[x]] = nxt[x];
            prv[nxt[x]] = prv[x];
            permutation.push_back(x);
            solve(permutation, nxt, prv, n);
            permutation.pop_back();
            nxt[prv[x]] = x;
            prv[nxt[x]] = x;
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> nxt(n + 2), prv(n + 2);
    for (int i = 0; i < n + 2; i++) {
        nxt[i] = i + 1;
        prv[i] = i - 1;
    }

    vector<int> permutation;

    solve(permutation, nxt, prv, n);
    cout << "NO SOLUTION\n";

    return 0;
}
