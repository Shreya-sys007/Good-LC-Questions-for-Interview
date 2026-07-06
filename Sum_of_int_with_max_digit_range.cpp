//We need to find the sum of integers, in a given array, with maximim digit range
//TC: O(n)
//SC: O(1)
//LOGIC: find the maximum range for each arr[i] and then for the one having maximum range, add it to sum.
//If the array contains no.s with range = 0 only....sum them up as maximum range = 0 then
//So use range>= maxim 


#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<int>arr= {5724, 111, 350};
    int n = arr.size();
    int sum = 0;
    for(int x: arr){
        int temp = x;
        int maxi = INT_MIN;
        int mini = INT_MAX;
        int maxim=0;
        while(temp > 0){
            int digit = temp%10;
            maxi = max(maxi, digit);
            mini = min(mini, digit);
            temp/= 10;
        }
        int range = maxi-mini;
        if(range >= maxim){
            maxim = range;
            sum += x;
        }
    }
    cout<<sum;
}
