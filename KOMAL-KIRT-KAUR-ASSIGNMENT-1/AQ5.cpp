#include<iostream> 
using namespace std; 
int main(){ 
    int n,m; 
    cout << "Enter no. of rows and columns:"; 
    cin >> n >> m; 
    int arr[n][m]; 
    cout << "Enter elements of array:"; 
    for(int i=0;i<n;i++){ 
        for(int j=0;j<m;j++){ 
            cin >> arr[i][j]; 
        } 
    } 
    // sum of every row 
    int sum; 
    for(int i=0;i<n;i++){ 
     sum=0; 
        for(int j=0;j<m;j++){ 
          sum+=arr[i][j]; 
        } 
    cout << "Sum of row " << i+1 << " is " << sum<<endl;; 
   } 
   // sum of every column 
   for(int j=0;j<m;j++){ 
    sum=0; 
    for(int i=0;i<n;i++){ 
        sum+=arr[i][j]; 
    } 
    cout << "Sum of column "<< j+1 << "is " << sum << endl; 
   } 
    return 0; 
} 
OUTPUT: 
Enter no. of rows and columns:3 3 
Enter elements of array:4 5 6 
1 2 3 
5 6 4 
Sum of row 1 is 15 
Sum of row 2 is 6 
Sum of row 3 is 15 
Sum of column 1 is 10 
Sum of column 2 is 13 
Sum of column 3 is 13