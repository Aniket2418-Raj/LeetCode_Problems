class Solution {
public:
    bool isPalindrome(int n) {

        int original = n;
        long long rev = 0;

        if (n < 0) {
            return false;
        }

        while (n != 0) {
            int digit = n % 10;

            rev = rev * 10 + digit;

            n = n / 10;
        }

        if (rev == original) {
            return true;
        }
        else {
            return false;
        }
    }
};