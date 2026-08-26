1248. Count Number of Nice Subarrays
int oddNum(vector<int> nums , int k)
    {
        int count = 0;
        int odd = 0;
        for(int l = 0 ,e= 0 ; e<nums.size(); e++)
        {
             if(nums[e]%2==1)odd++;

             while(odd>k)
             {
                if(nums[l]%2 == 1)odd--;
                l++;
             }
             count  += e-l+1;
        }
        return count ;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return oddNum(nums,k) -oddNum(nums,k-1);
    }
