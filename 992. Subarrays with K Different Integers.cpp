
992. Subarrays with K Different Integers

class Solution {
public:
    int slidWin(vector<int> nums , int k)
    {
        //idea 1:use to count distinct elements
        //problem is we can't remove left bcz it didn't have all window's data
        //we need freq also so we can use map
        //unordered_map<int,int> freq;
        int count = 0 ;
        // for(int l =0 ,e= 0 ; e<nums.size();e++)
        // {
        //     freq[nums[e]]++;
        //     while(freq.size()>k)
        //     {
        //         if(--freq[nums[l]]==0)f…(distinct >k)
        //     {
        //         if(--freq[nums[l]] == 0)distinct--;
        //         l++;
        //     }
        //     count += e-l+1;

        // }
        return count ;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        //exactly means atmost k-  atmostk-1
        //no of subrray from length l is l
        //it's not standard sliding window but it is about contigous subrray with exactly k 
        return slidWin(nums,k)-slidWin(nums,k-1);

    }
};
