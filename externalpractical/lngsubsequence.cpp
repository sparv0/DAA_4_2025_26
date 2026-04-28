#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;
void lcs(string X, string Y) {
    int m = X.length();
    int n = Y.length();
    vector<vector<int>> L(m + 1, vector<int>(n + 1, 0));
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0)
                L[i][j] = 0;
            else if (X[i - 1] == Y[j - 1])
                L[i][j] = L[i - 1][j - 1] + 1;
            else
                L[i][j] = max(L[i - 1][j], L[i][j - 1]);
        }
    }
    int index = L[m][n];
    cout << "Length: " << index << endl;
    string lcs_str = "";
    int i = m, j = n;
    while (i > 0 && j > 0) {
        if (X[i - 1] == Y[j - 1]) {
            lcs_str = X[i - 1] + lcs_str; 
            i--;
            j--;
        }
        else if (L[i - 1][j] > L[i][j - 1])
            i--;
        else
            j--;
    }

    cout << "Subsequence is: " << lcs_str << endl;

int main() {
    string S1, S2;
    cout << "first string: ";
    cin >> S1;
    cout << "second string: ";
    cin >> S2;

    cout << "String 1: " << S1 << endl;
    cout << "String 2: " << S2 << endl;

    lcs(S1, S2);

    return 0;
}
