// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left=1;
        int right=n;
        int mid=left+(right-left)/2;
       
        while(left<=right){
           mid=left+(right-left)/2;
             if(isBadVersion(mid)){
                if (mid==1 or mid==n){
                    return mid;
                }
                else if(!isBadVersion(mid-1)){
                        return mid;
                        }
                else{
                    right=mid-1;
                }
             }
             else{
                left=mid+1;
             }
           
        }
   return mid; }
};