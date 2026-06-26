class Solution {
  public:
    int findTarget(vector<int>& arr, int target) {
        int n=arr.size();
        int start=0;
        int end=n-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(arr[mid]==target){
                return mid;
            }
            else if(mid>start && arr[mid-1]==target){
                return mid-1;
                
            }
            else if(mid<end && arr[mid+1]==target){
                return mid+1;
            }
            else{
                if(arr[mid]>target){
                    end=mid-1;
                }
                else{
                    start=mid+1;
                }
            }
            
                
            
        }
        return -1;
       
        // code here
        
    }
};