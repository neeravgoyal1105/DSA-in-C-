class Solution {
public:
    int countDigits(int num) {
        
        // Store original number for divisibility checks
        int original = num;
        
        // Counter to store number of valid digits
        int count = 0;

        // Traverse through each digit
        while (num != 0) {
            
            // Extract last digit
            int digit = num % 10;

            // Check:
            // 1. digit is not zero (avoid division by zero)
            // 2. digit divides the original number
            if (digit != 0 && original % digit == 0) {
                count++;
            }

            // Remove last digit
            num = num / 10;
        }

        // Return final count
        return count;
    }
};
