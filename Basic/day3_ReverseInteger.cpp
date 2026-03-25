class Solution {
public:
    int reverse(int x) {
        int rev = 0;  // This will store the reversed number

        while (x != 0) {
            int lastdigit = x % 10;  // Extract last digit

            // Check for overflow before updating rev
            if (rev > INT_MAX / 10 || rev < INT_MIN / 10) {
                return 0;
            }

            // Build the reversed number
            rev = (rev * 10) + lastdigit;

            // Remove last digit from x
            x = x / 10;
        }

        return rev;  // Return final reversed number
    }
};
