#include <iostream>
using namespace std;

class Solution {
  public:
    int evenlyDivides(int n) {
        int count = 0;
        int rem = 0, ori = n;
        while (n != 0) {
            rem = n % 10;
            if (rem != 0 && ori % rem == 0) count++;
            n = n / 10;
        }
        return count;
    }
};

int main() {
    Solution sol;
    int number;
    cout << "Enter a number: ";
    cin >> number;

    int result = sol.evenlyDivides(number);
    cout << "Digits that evenly divide " << number << ": " << result << endl;

    return 0;
}
