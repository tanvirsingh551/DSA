class Solution {
public:
    int getSecondLargest(vector<int>& arr) {
        if (arr.size() < 2) {
            return -1;
        }

        int maxi = arr[0];

        // First pass: find the largest value.
        for (int value : arr) {
            if (value > maxi) {
                maxi = value;
            }
        }

        // Second pass: find the largest value strictly below maxi.
        int second = -1;
        for (int value : arr) {
            if (value < maxi && value > second) {
                second = value;
            }
        }

        return second;
    }
};