class Solution {
public:
    int removeDuplicates(vector<int>& arr) {
        int n=arr.size();
        int i=0;int j=1;
        int count=1;
        while(j<n){
            if(arr[i]==arr[j]){
                j++;
            }
            else if(arr[i]<arr[j]){
                arr[i+1]=arr[j];
                i++;
                j++;
                count++;
            }
        }
        return count;
    }
};