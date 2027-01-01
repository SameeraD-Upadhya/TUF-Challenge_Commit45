/* Majority Element-II
Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.

Example 1:
Input: nums = [1, 2, 1, 1, 3, 2]

Output: [1]

Explanation:

Here, n / 3 = 6 / 3 = 2.

Therefore the elements appearing 3 or more times is : [1]

Example 2:
Input: nums = [1, 2, 1, 1, 3, 2, 2]

Output: [1, 2]

Explanation:

Here, n / 3 = 7 / 3 = 2.

Therefore the elements appearing 3 or more times is : [1, 2]
Constraints:
n == nums.length.
2 <= n <= 10^5
-10^4 <= nums[i] <= 10^4
*/
//Solution
class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int cnt1 = 0, cnt2 = 0;
        int ele1 = 0, ele2 = 0;

        for (int num : nums) {
            if (cnt1 == 0 && num != ele2) {
                ele1 = num;
                cnt1 = 1;
            }
            else if (cnt2 == 0 && num != ele1) {
                ele2 = num;
                cnt2 = 1;
            }
            else if (num == ele1) {
                cnt1++;
            }
            else if (num == ele2) {
                cnt2++;
            }
            else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = cnt2 = 0;

        for (int num : nums) {
            if (num == ele1) cnt1++;
            else if (num == ele2) cnt2++;
        }

        vector<int> ans;

        if (cnt1 > nums.size() / 3)
            ans.push_back(ele1);

        if (cnt2 > nums.size() / 3)
            ans.push_back(ele2);

        sort(ans.begin(), ans.end());

        return ans;
    }
};