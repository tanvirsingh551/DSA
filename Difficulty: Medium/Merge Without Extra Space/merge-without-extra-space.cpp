class Solution {
public:
    void mergeArrays(vector<int>& a, vector<int>& b) {
        int n = a.size();
        int total = n + b.size();

        for (int gap = (total + 1) / 2; gap > 0;
             gap = (gap == 1) ? 0 : (gap + 1) / 2) {
            for (int i = 0; i + gap < total; i++) {
                int j = i + gap;

                int& left = (i < n) ? a[i] : b[i - n];
                int& right = (j < n) ? a[j] : b[j - n];

                if (left > right) {
                    swap(left, right);
                }
            }
        }
    }
};