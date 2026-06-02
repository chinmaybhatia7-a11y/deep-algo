#include <bits/stdc++.h>// to use all library 
using namespace std;

int main() {
    vector<long> arr(5);

    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    long long total = 0;
    long mn = arr[0], mx = arr[0];

    for (int i = 0; i < 5; i++) {
        total += arr[i];
        mn = min(mn, arr[i]);
        mx = max(mx, arr[i]);
    }

    cout << total - mx << " " << total - mn;

    return 0;
}