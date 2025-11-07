#include <bits/stdc++.h>
using namespace std;

bool compare(pair<double,int> p1, pair<double,int> p2) {
    return p1.first > p2.first;
}

double fractionalKnapsack(vector<int> &val, vector<int> &wt, int W) {
    int n = val.size();
    vector<pair<double,int>> ratio(n);
    for (int i = 0; i < n; i++) {
        double r = val[i] / (double)wt[i];
        ratio[i] = make_pair(r, i);
    }
    sort(ratio.begin(), ratio.end(), compare);
    double totalValue = 0.0;

    cout << "\nItem selection process:\n";

    for (int i = 0; i < n; i++) {
        int idx = ratio[i].second;
        if (wt[idx] <= W) {
            totalValue += val[idx];
            W -= wt[idx];
            cout << "  Took full item (val=" << val[idx] << ", wt=" << wt[idx] << ")\n";
        } else {
            totalValue += ratio[i].first * W;
            cout << "  Took " << W << " weight fraction of item (val=" << val[idx]
                 << ", wt=" << wt[idx] << ")\n";
            break;
        }
    }

    cout << fixed << setprecision(2);
    cout << "\nMaximum value in knapsack = " << totalValue << endl;
    return totalValue;
}
int main() {
    int n, W;
    cout << "----- Fractional Knapsack using Greedy Method -----\n";
    cout << "Enter number of items: ";
    cin >> n;

    vector<int> val(n), wt(n);

    cout << "\nEnter value and weight for each item:\n";
    for (int i = 0; i < n; i++) {
        cout << "Item " << i + 1 << " - Value and Weight: ";
        cin >> val[i] >> wt[i];
    }

    cout << "\nEnter knapsack capacity: ";
    cin >> W;

    fractionalKnapsack(val, wt, W);
    return 0;
}
