#include <iostream>
using namespace std;

void Pattern15(int n) {
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << (char)('A' + j - 1);
       }
        cout << endl;
    }
}

int main() {
    int n;
    cin>>n;
    Pattern(n);
    return 0;
}