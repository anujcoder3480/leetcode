class Solution {
public:
    void rotate(vector<int>& arr, int k) {
        int n=arr.size();
        k=k%n;
        rotated(arr,0,n-k-1);
        rotated(arr,n-k,n-1);
        rotated(arr,0,n-1);
    }
    void rotated(vector<int>& arr,int i,int j){
        int temp;
        while(i<j){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            i++;
            j--;
        }
    }
};