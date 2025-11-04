/**
 * @input A : Integer array
 * @input n1 : Integer array's ( A ) length
 * @input B : Integer
 * 
 * @Output Integer
 */
 #include<stdbool.h>
 bool cancut(int *arr,int B,int mid,int n){
    long long sum =0;
     int i;
     for(i=0;i<n;i++){
         if(arr[i]>mid){
             sum+=arr[i]-mid;
         }
     }
     return sum>=B;
 }
int solve(int* A, int n1, int B) {
    int l=1;//minheightcancut
    int h =1000000;//maxheightcancut
    int ans =-1;
    while(l<=h){
        int mid = l + (h - l) / 2;

        if(cancut(A,B,mid,n1)){
            ans=mid;
            l=mid+1;
        }
    else
        h=mid-1;
    }
    return ans;
}
