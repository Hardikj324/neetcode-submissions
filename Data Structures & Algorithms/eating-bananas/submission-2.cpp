class Solution {
public:
    bool helper(vector<int> &piles,int h,int b){
        int temp = 0;

        for(int i=0;i<piles.size();i++){
            temp += ceil((double)piles[i]/b);

            if(temp>h){
                return false;
            }
            

        }
        return true;
    }
   int minEatingSpeed(vector<int> &piles, int h){
        int n = piles.size();
        int l = 1;
        int r= *max_element(piles.begin(),piles.end());
        int ans = 0;

        while(l<=r){
            int mid = (r-l)/2 + l;   

            if(helper(piles,h,mid)){
                r = mid -1;
                ans = mid;
            }
            else{
                l = mid+1;
            }
        }

        return ans;

}
};
