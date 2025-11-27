#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
 for(int i=0;i<n;i++)
 if(arr[i]==key)
 return i;
 return -1;
}

int binarySearch(int arr[], int n, int key) {
 int low=0, high=n-1;
 while(low<=high) {
 int mid=(low+high)/2;
 if(arr[mid]==key) return mid;
 else if(arr[mid]<key) low=mid+1;
 else high=mid-1;
 }
 return -1;
}

int main() {
 int arr[]={2,4,6,8,10};
 int key=8, n=5;

 printf("Linear Search index: %d\n", linearSearch(arr,n,key));
 printf("Binary Search index: %d\n", binarySearch(arr,n,key));

 return 0;
}
