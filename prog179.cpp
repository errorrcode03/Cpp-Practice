#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
	vector<int>nums={2,1,5,6,8,4,10,3};
	int n=nums.size();
	nth_element(nums.begin(),nums.begin()+1,nums.end());
	for(int val : nums){
		cout<<val<<"  ";
	}
	
	cout << nums[3];
}