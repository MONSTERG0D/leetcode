class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start = 0;
        int end = nums.size() - 1;

        return binarySearch(nums, target, start, end);
    }

    int binarySearch(vector<int>& nums, int target, int start, int end) {

        if (start > end) {
            return -1;
        }

        int mid = start + (end - start) / 2;

        if (nums[mid] == target) {
            return mid;
        }

        // Left half is sorted
        if (nums[start] <= nums[mid]) {

            if (nums[start] <= target && target < nums[mid]) {
                return binarySearch(nums, target, start, mid - 1);
            }
            else {
                return binarySearch(nums, target, mid + 1, end);
            }
        }

        // Right half is sorted
        else {

            if (nums[mid] < target && target <= nums[end]) {
                return binarySearch(nums, target, mid + 1, end);
            }
            else {
                return binarySearch(nums, target, start, mid - 1);
            }
        }
    }
};