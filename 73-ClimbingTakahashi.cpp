#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<long long> H(N);
    for (int i = 0; i < N; i++) {
        cin >> H[i];
    }

    int i = 0;
    while (i + 1 < N && H[i + 1] > H[i]) {
        i++;
    }

    cout << H[i] << endl;
    return 0;
}