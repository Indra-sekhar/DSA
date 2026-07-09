#include <bits/stdc++.h>
using namespace std;

// function to perform selection sort
void selection_sort(int arr[],int n) {
  // Traverse the array
  for (int i = 0; i < n - 1; i++) {
      int mini = i;   // Assume current index holds the minimum value
      // find the index of the smallest element in the remaning array
      for (int j = i + 1; j < n; j++) {
           if (arr[j] < arr[mini]) {
               mini = j; // Update mini if smaller element is found
           }
      }
      // Swap the found minimum element with the first element of unsorted part
      int temp = arr[mini];
      arr[mini] = arr[i];
      arr[i] = temp;
  }
  // Print the sortedd array
  cout << "After selection sort: "<<endl;
  for (int i = 0; i < n; i++) {
       cout << arr[i]<<" "; 
  }
}
int main() {
  // Initialize array 
  int arr[] = {13,46,24,52,20,9};
  int n = sizeof(arr) / sizeof(arr[0]);
  // print array before sorting 
  cout<<"Before selection sort: "<<" ";
  for(int i = 0; i < n; i++){
    cout<<arr[i]<<" ";
  }
  cout<<"\n";
  // Call selection sort
  selection_sort(arr,n);
  return 0;
}
  
