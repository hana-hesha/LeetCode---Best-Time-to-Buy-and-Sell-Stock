#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int prices[100000];   
    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    int minPrice = 10001;   
    int maxProfit = 0;

    for (int i = 0; i < n; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i]; 
        }
        else if (prices[i] - minPrice > maxProfit) {
            maxProfit = prices[i] - minPrice; 
        }
    }

    cout << maxProfit << endl;

    return 0;
}
