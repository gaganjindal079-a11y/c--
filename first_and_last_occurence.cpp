#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
pair<int, int> firstAndLastPosition(vector<int>& arr, int n, int k)
{int a = -1;
int b = -1;
int start1 = 0;
int end1 = arr.size() - 1;
int mid1 = 0;
while(start1 <= end1){
    mid1 = start1 + (end1 - start1)/2;
    if(arr[mid1] == k && (k > arr[mid1 - 1] || mid1 == 0)){a = mid1;}
    if(arr[mid1] >= k){end1 = mid1 - 1;}
    else{start1 = mid1 + 1;}
}
int mid2 = 0;
int start2 = 0;
int end2 = arr.size() - 1;
while(start2 <= end2){
    mid2 = start2 + (end2 - start2)/2;
    if(arr[mid2] == k && (k < arr[mid2 + 1] || mid2 == arr.size() - 1)){b = mid2;}
    if(arr[mid2] > k){end2 = mid2 - 1;}
    else{start2 = mid2 + 1;}
}
return {a,b};
}
int main(){
    vector<int> arr = {};
    int size;
    int k;
    cout << "Enter the element whose positions you want to determine:";
    cin >> k;
    cout << "Enter the size of array:";
    cin >> size;
    for(int i = 0;i<size;i++){
        int x;
        cin >> x;
        arr.push_back(x);
    }
auto[first,last] = firstAndLastPosition(arr,size,k);
    cout << first << " " << last;
}