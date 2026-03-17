#include <iostream>
using namespace std;

class Solution {
public:
int climbStairs(int n) {
if (n <= 2) return n;

    int prev2 = 1; // Ways(1)
    int prev1 = 2; // Ways(2)

    for (int i = 3; i <= n; i++) {
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}

};

int main() {
int n;
cout << "Enter number of steps: ";
cin >> n;
Solution sol;
int result = sol.climbStairs(n);

cout << "Number of ways to climb stairs: " << result << endl;

return 0;

}
