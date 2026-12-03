class Solution {
public:


    int possible(vector<int>& piles, int h, int nums) {
        int sum = 0;

        for (int i = 0; i < piles.size(); i++) {
            int result = piles[i] / nums;

            if (piles[i] % nums != 0)
                result++;

            sum += result;

            if (sum > h)
                return -1;
        }

        return 1;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int high = *max_element(piles.begin(), piles.end());
        int low=1;
        int mid;
        int ans;
        while(low<=high){
            mid=low+(high-low)/2;
            int result=possible(piles,h,mid);
            if(result==1) {high=mid-1; ans=mid;}
            if(result==-1) low=mid+1;
        }
        return ans;
    }
};
