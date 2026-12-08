class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mn = INT_MAX;
        long long ans = -1;
        long long n = nums.size();
        vector<long long> suff(n);
        suff[n-1]=nums[n-1];
        for(long long i = n-2 ; i >=0  ; i--)
        {
            suff[i] = suff[i+1]+nums[i];
        }
        long long pre = 0;

        for(long long i = 0 ; i < n-1; i++)
        {
            pre+=nums[i];
            long long curr = abs((pre)/(i+1)-(suff[i+1])/(n-i-1));
            if(curr<mn)
            {
                mn = curr;
                ans = i;
            }
        }
        pre+=nums[n-1];
        long long curr = abs(pre / n);
if(curr < mn) {
    mn = curr;
    ans = n-1;
}
        return (int)ans;

    }
};