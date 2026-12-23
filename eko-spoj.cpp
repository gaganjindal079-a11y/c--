#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPossible(vector<int> arr, long long n, long long m,int mid){
    long long reqWood = 0;
    if(mid >= arr[n - 1]){
        return false;
    }
    for(int i = 0;i < n;i++){
        if(arr[i] >= mid){
            reqWood += (arr[i] - mid);
        }
    }
    if(reqWood >= m){
        return true;
    }
    return false;
}




int sawHeight(vector<int> arr, long long n, long long m){
    sort(arr.begin(),arr.end());
    int ans = 0;
    int s = 0;
    int e = arr[n - 1];
    int mid = s + (e - s)/2;
    while(s <= e){
        if(isPossible(arr, n, m, mid)){
            ans = mid;
            s = mid + 1;
        }
        else{
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
return ans;


}


int main(){
    vector<int> arr = {};
    int x;
    long long n,m;
    cin >> n >> m;
    for(int i =0;i < n;i++){
        cin >> x;
        arr.push_back(x);

    }
    cout << sawHeight(arr,n,m);
    
}