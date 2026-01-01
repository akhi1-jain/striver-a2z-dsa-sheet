/**
 * Problem: String to Integer (atoi)
 * Source: LeetCode #8 / Striver A2Z Sheet
 * URL: https://leetcode.com/problems/string-to-integer-atoi/
 */

#include <iostream>
#include <string>
#include <climits>

using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.length();

        while (i < n && s[i] == ' ') {
            i++;
        }

        if (i == n) return 0;

        int sign = 1;
        if (s[i] == '+') {
            i++;
        } else if (s[i] == '-') {
            sign = -1;
            i++;
        }

        int res = 0;
        while (i < n && isdigit(s[i])) {
            int digit = s[i] - '0';
            if (res > (INT_MAX - digit) / 10) {
                return (sign == 1)? INT_MAX : INT_MIN;
            }
            res = res * 10 + digit;
            i++;
        }
        return res * sign;
    }
};

int main() {
    Solution sol;
    string test = "   -42ABC";
    cout << "Result: " << sol.myAtoi(test) << endl;
    return 0;
}