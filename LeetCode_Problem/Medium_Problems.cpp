
// // Q.852 Peak index in a Mountain Array //

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int peakIndexInMountainArray(vector<int>& arr){
//     int start=0, end=arr.size()-1 , mid;
//     while(start<=end){
//         mid=end+(start-end)/2;
//         if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
//             return mid;
//         }
//         else if(arr[mid>arr[mid-1]]){
//             start=mid+1;
//         }
//         else{
//             end=mid-1;
//         }
//     }
//     return mid;
//     }
// int main(){
//     vector<int>arr = {1,6,3,2,1};
//     cout<<peakIndexInMountainArray(arr);

// return 0 ;
// }

// // Q.153 Find Minimum in Rotated Sorted Array   //

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findMin(vector<int>& nums){
//         int start=0, end=nums.size()-1, mid, ans=nums[0];
//         while(start<=end){
//             mid=start+(end-start)/2;
//             if(nums[0]<=nums[mid]){
//                 start=mid+1;
//             }
//             else{
//                 ans=nums[mid];
//                 end=mid-1;
//             }
//         }
//         return ans;
// }
// int main(){
//     vector<int>nums={4,6,8,10,1,2};
//     cout<<findMin(nums);
// return 0 ;
// }

// // Q.33 Search in Rotated Sorted Array //

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int search(vector<int>& nums, int target) {
//         int start=0,end=nums.size()-1, mid;
//         while(start<=end){
//            mid=start+(end-start)/2;
//            if(nums[mid]==target){
//                 return mid;
//            }
//            else if(nums[mid]>=nums[0]){
//                 if(nums[start]<=target && nums[mid]>target){
//                         end=mid-1;
//                 }
//                 else{
//                         start=mid+1;
//                 }
//            }
//            else{
//                 if(nums[end]>=target && nums[mid]<target){
//                         start=mid+1;
//                 }
//                 else{
//                         end=mid-1;
//                 }
//            }
//         }
//         return -1;
//     }
// int main(){
//         vector<int>nums={4,5,6,7,0,1,2};
//         int target=3;
//         cout<<search(nums, target);

// return 0 ;
// }

/* // // Q.875 Koko Eating Bananas  // //  */

// #include<iostream>
// #include<vector>
// using namespace std;
// int minEatingSpeed(vector<int>& piles, int h) {
//         int start=0, end=0, mid , ans, n=piles.size();
//         long long sum=0;
//         for(int i=0;i<n;i++){
//              sum+=piles[i];
//              end=max(end,piles[i]);
//         }
//         start=sum/h;
//         if(!start){
//             start=1;
//         }
//         while(start<=end){
//              mid=start+(end-start)/2;
//              int total_time=0;
//              for(int i=0;i<n;i++){
//                 total_time+=piles[i]/mid;
//                 if(piles[i]%mid){
//                     total_time++;
//                 }
//              }
//              if(total_time>h){
//                 start=mid+1;
//              }
//              else{
//                 ans=mid;
//                 end=mid-1;
//              }
//         }
//         return ans;
//     }
// int main(){
//         vector<int>piles={3,6,7,11};
//         int h=8;
//         cout<<minEatingSpeed(piles,h);

// return 0 ;
// }

/*  // // Divide Array into 2 sub array with equal sum //   */

// #include<iostream>
// #include<vector>
// using namespace std;
// int SplitArray(vector<int> &arr){
//         int start=0, end=arr.size()-1;
//         int sum1=arr[start],sum2=arr[end];
//         while(start<=end){
//              if(sum1<sum2){
//                 start++;
//                 sum1+=arr[start];
//                 cout<<"sum1 "<<sum1<<endl;
//              }
//              else if(sum1>sum2){
//                 end--;
//                 sum2+=arr[end];
//                 cout<<"sum2 "<<sum2<<endl;
//              }
//              else{
//                 return 1;
//              }
//         }
//         return 0;
// }
// int main(){
//         vector<int>arr={3,4,-2,5,8,20,-10,8};
//         cout<<SplitArray(arr);

// return 0 ;
// }

/*  // Q,54 Sprial Matrix    */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// vector<int>spiralOrder(vector<vector<int> >& matrix) {
//         int row=matrix.size(), col = matrix[0].size();
//         int top=0 ,right=col-1 ,bottom=row-1 ,left=0;
//         vector<int>v;
//         while(top<=bottom && left<=right){
//         for(int i=left;i<=right;i++){
//                 v.push_back(matrix[top][i]);
//         }
//         top++;
//         for(int i=top;i<=bottom;i++){
//                 v.push_back(matrix[i][right]);
//         }
//         right--;
//         if(top<=bottom){
//         for(int i=right;i>=left;i--){
//                v.push_back(matrix[bottom][i]);
//         }
//         bottom--;
//         }
//         if(left<=right){
//         for(int i=bottom;i>=top;i--){
//                 v.push_back(matrix[i][left]);
//         }
//         left++;
//         }
//         }
//         return v;
// }
// int main(){
//         // vector<vector<int>>matrix={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
//         vector<vector<int>>matrix={{1,2,3},{4,5,6},{7,8,9}};
//         // vector<vector<int>>matrix={{6,9,7}};
//         // vector<vector<int>>matrix={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
//         vector<int>ans=spiralOrder(matrix);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
//         // 1,2,3,4,8,12,11,10,9,5,6,7
// return 0 ;
// }

/*  // Q.59 Spiral Matrix II  //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// vector<vector<int>> generateMatrix(int n) {
//         vector<vector<int>>result(n,vector<int>(n,0));
//         int a=1;
//         int top=0 ,right=n-1 ,bottom=n-1 ,left=0;
//         while(top<=bottom && left<=right){
//         for(int i=left;i<=right;i++){
//                 result[top][i]=a++;
//         }
//         top++;
//         for(int i=top;i<=bottom;i++){
//                 result[i][right]=a++;
//         }
//         right--;
//         if(top<=bottom){
//         for(int i=right;i>=left;i--){
//                result[bottom][i]=a++;
//         }
//         bottom--;
//         }
//         if(left<=right){
//         for(int i=bottom;i>=top;i--){
//                 result[i][left]=a++;
//         }
//         left++;
//         }
//         }
//         return result;
//     }
// int main(){
//         int n=4;
//         vector<vector<int>>ans=generateMatrix(n);
//         for(auto k:ans){
//            for(auto v:k){
//                 cout<<v<<" ";
//            }
//            cout<<endl;
//         }
// return 0 ;
// }

/* // Q.867 Transpose Matrix // */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// vector<vector<int>> transpose(vector<vector<int>>& matrix) {
//         int row=matrix.size(),col=matrix[0].size();
//         vector<vector<int>> ans(col, vector<int>(row));
//         for(int i=0; i<row; i++) {
//                 for(int j=0; j<col; j++) {
//                     ans[j][i] = matrix[i][j];
//                 }
//         }
//      return ans;
//     }
// int main(){
//         vector<vector<int>>matrix={{1,2,3},{4,5,6},{7,8,9}};
//         // vector<vector<int>>matrix={{10,6, 2, 10, 10},
//         //                            {7, 8, 8, 9, 3},
//         //                            {4, 1, 8, 3, 10},
//         //                            {2, 1, 1, 1, 10},
//         //                            {3, 4, 7, 3, 10}};
//         // vector<vector<int>>matrix={{1,2,3},{4,5,6}};
//         vector<vector<int>>ans=transpose(matrix);
//         for(auto k:ans){
//            for(auto v:k){
//                 cout<<v<<" ";
//            }
//            cout<<endl;
//         }
// return 0 ;
// }

/*  // Q.48. Rotate Image by 90deg //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// void rotate(vector<vector<int>>& matrix) {
//        int row=matrix.size(),col=matrix[0].size();
//         int i=0;
//         while(i<row){
//              int j=i+1;
//              while(j<col){
//                 swap(matrix[j][i],matrix[i][j]);
//                 j++;
//               }
//         i++;
//         }
//         int k=0;
//         while(k<col){
//              int n=col;
//              for(int i=0;i<row/2;i++){
//                 swap(matrix[k][i],matrix[k][n-1]);
//                 n--;
//              }
//              k++;
//         }
//     }
// int main(){
//         // vector<vector<int>>matrix={{1,2,3},{4,5,6},{7,8,9}};
//         vector<vector<int>>matrix={{5,1,9,11},{2,4,8,10},{13,3,6,7},{15,14,12,16}};
//         rotate(matrix);
//         for(auto k:matrix){
//            for(auto v:k){
//                 cout<<v<<" ";
//            }
//            cout<<endl;
//         }
// return 0 ;
// }

/* // Q.74 Search in 2D Matrix //  */

/* // O(nxlogm) where n=row and m=col  // */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int row=matrix.size(), col=matrix[0].size();
//         for(int i=0;i<row;i++){
//              if(matrix[i][0]<= target <= matrix[i][row-1]){
//                 int start=0 , end=col-1, mid;
//                 while(start<=end){
//                     mid=(start+end)/2;
//                     if(matrix[i][mid]==target){
//                         return true;
//                     }
//                     else if(matrix[i][mid]>target){
//                         end=mid-1;
//                     }
//                     else{
//                         start=mid+1;
//                     }
//                 }
//                 return false;
//              }
//         }
//         return false;
//     }
// int main(){
//         // vector<vector<int>>matrix={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
//         vector<vector<int>>matrix={{1,3}};
//         int target = 3;
//         cout<<searchMatrix(matrix,target);

// return 0 ;
// }

/* // O(log(n*m) where n=row and m=col  // */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int row=matrix.size(), col=matrix[0].size();
//         int start =0 , end=(row*col)-1 , mid;
//         while(start<=end){
//              mid=(start+end)/2;
//              int r_index=mid/col;
//              int c_index=mid%col;
//              if(matrix[r_index][c_index]==target){
//                    return true;
//              }
//              else if(matrix[r_index][c_index]<target){
//                    start=mid+1;
//              }
//              else{
//                    end=mid-1;
//              }
//         }
//         return false;
//     }
// int main(){
//         // vector<vector<int>>matrix={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
//         vector<vector<int>>matrix={{1,3}};
//         int target = 3;
//         cout<<searchMatrix(matrix,target);

// return 0 ;
// }

/* // Q.229. Majority Element II  //*/

// #include<iostream>
// #include<vector>
// #include<unordered_map>
// #include<algorithm>
// using namespace std;
// vector<int> majorityElement(vector<int>& nums) {
//         unordered_map<int,int> mp;
//         for(int num : nums) {
//             mp[num]++;
//         }
//         vector<int> ans;
//         for(auto it : mp) {
//             if(it.second > nums.size()/3) {
//                 ans.push_back(it.first);
//             }
//         }
//         return ans;
//     }
// int main(){
//         vector<int>nums={1,2};
//         vector<int>ans=majorityElement(nums);
//         for(auto K:ans){
//                 cout<<K<<" ";
//         }
// return 0 ;
// }

////////////////////////////////////////////////////////////////////////////
/*   // STRINGS QUESTIONS //   */
///////////////////////////////////////////////////////////////////////////

/*   // Q.2785. Sort Vowels in a String  //   */

// #include<iostream>
// #include<vector>
// using namespace std;
// string sortVowels(string s) {
//         vector<int>lower(26,0);
//         vector<int>upper(26,0);
//         for(int i=0;i<s.size();i++){
//                 if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
//                         lower[s[i]-'a']++;
//                         s[i]='#';
//                 }
//                 else if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U'){
//                         upper[s[i]-'A']++;
//                         s[i]='#';
//                 }

//         }
//         string vowel;
//         /* // upper */
//         for(int i=0;i<26;i++){
//                 char c='A'+i;
//                 while(upper[i]){
//                         vowel+=c;
//                         upper[i]--;
//                 }
//         }
//         /* // lower */
//         for(int i=0;i<26;i++){
//                char c='a'+i;
//                while(lower[i]){
//                       vowel+=c;
//                       lower[i]--;
//                 }
//         }
//         int first =0 , second=0 ;
//         while(second<vowel.size()){
//                 if(s[first]=='#'){
//                         s[first]=vowel[second];
//                         second++;
//                 }
//            first++;
//         }
//         return s;
//     }
// int main(){
//         string s = "lEetcOde";
//         cout<<sortVowels(s);

// return 0 ;
// }

/* // Q.3. Longest Substring Without Repeating Characters  // */

// #include<iostream>
// #include<vector>
// using namespace std;
// int lengthOfLongestSubstring(string s) {
//         vector<bool>count(256,0);
//         int first =0, second =0, len=0;
//         while(second<s.size()){
//                 while(count[s[second]]){
//                         count[s[first]]=0;
//                         first++;
//                 }
//                 count[s[second]]=1;
//                 len=max(len,second-first+1);
//                 second++;
//         }
//         return len;
//     }
// int main(){
//         string s = "pwwkew";
//         cout<<lengthOfLongestSubstring(s);

// return 0 ;
// }

/* // Q.151. Reverse Words in a String  //  */

// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;
// string reverseWords(string s) {
//         int n=s.size();
//         int i=0,j=0;
//         while(j<n){
//             while(j<n && s[j]==' '){
//                 j++;
//             }
//             while(j<n && s[j]!=' '){
//                 s[i++]=s[j++];
//             }
//             while(j<n && s[j]==' '){
//                 j++;
//             }
//             if(j<n){
//                 s[i++]=' ';
//             }
//         }
//         s.resize(i);
//         reverse(s.begin(),s.end());
//         int start=0;
//         for(int end=0;end<=s.size();end++){
//            if(end ==s.size() || s[end]==' '){
//                 reverse(s.begin()+start,s.begin()+end);
//                 start=end+1;
//            }
//         }
//         return s;
//     }
// int main(){
//         string s="the sky is blue";
//         cout<<reverseWords(s);

// return 0 ;
// }

/* // Q.3612. Process String with Special Operations I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string processStr(string s) {
//         string result;
//         for(char ch : s) {
//             if(ch >= 'a' && ch <= 'z') {
//                 result += ch;
//             }
//             else if(ch == '*') {
//                 if(!result.empty())
//                     result.pop_back();
//             }
//             else if(ch == '#') {
//                 if(!result.empty())
//                     result +=result;
//             }
//             else {
//                 reverse(result.begin(), result.end());
//             }
//         }

//         return result;
// }
// int main(){
//         // string s="a#b%*";
//         string s="#k#";
//         cout<<processStr(s);

// return 0 ;
// }

/* // Q.1344. Angle Between Hands of a Clock  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// double angleClock(int hour, int minutes) {
//         double angle;
//         angle=abs((30*hour)-(5.5*minutes));
//         if(angle>180){
//                 angle=360-angle;
//         }
//         return angle;
//     }
// int main(){
//         int hour=3,minutes=15;
//         cout<<angleClock(hour,minutes);

// return 0 ;
// }

/* // Q.1833. Maximum Ice Cream Bars  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxIceCream(vector<int>& costs, int coins) {
//          int n=costs.size();
//          int sum=0 ,count=0;
//          sort(costs.begin(),costs.end());
//          for(int i=0;i<n;i++){
//             if((sum+costs[i])<=coins){
//                 sum+=costs[i];
//                 count++;
//             }
//          }
//          return count;
//     }
// int main(){
//         vector<int>costs ={1,3,2,4,1};
//         // vector<int>costs ={1,6,3,1,2,5};
//         int coins = 7;
//         cout<<maxIceCream(costs,coins);

// return 0 ;
// }

/* // Q.70. Climbing Stairs  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int climbStairs(int n) {
//         if(n<=1){
//             return 1;
//         }
//         int p1=1,p2=1,curr;
//         for(int i=2;i<=n;i++){
//                 curr=p1+p2;
//                 p1=p2;
//                 p2=curr;
//         }
//         return p2;
//     }
// int main(){
//         int n=5;
//         cout<<climbStairs(n);

// return 0 ;
// }

/* // Q.912. Sort an Array  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void merge(vector<int>& nums, int low, int mid, int high) {
//     vector<int> temp;
//     int i = low, j = mid + 1;
//     while (i <= mid && j <= high) {
//         if (nums[i] <= nums[j])
//             temp.push_back(nums[i++]);
//         else
//             temp.push_back(nums[j++]);
//     }

//     while (i <= mid)
//         temp.push_back(nums[i++]);

//     while (j <= high)
//         temp.push_back(nums[j++]);

//     for (int k = low; k <= high; k++)
//         nums[k] = temp[k - low];
// }
// void mergesort(vector<int>& nums, int low, int high) {
//     if (low >= high)
//         return;
//     int mid = low + (high - low) / 2;
//     mergesort(nums, low, mid);
//     mergesort(nums, mid + 1, high);
//     merge(nums, low, mid, high);
// }
// vector<int> sortArray(vector<int>& nums) {
//     mergesort(nums, 0, nums.size() - 1);
//     return nums;
// }
// int main(){
//     vector<int>nums={5,2,7,6,1,4,8,3,9};
//     vector<int>ans=sortArray(nums);
//     cout << "Sorted array: ";
//     for(int x : ans)
//        cout << x << " ";
// return 0 ;
// }

/* // Q.49. Group Anagrams  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<string>> groupAnagrams(vector<string>& strs) {
//        unordered_map<string,vector<string>>mp;
//        vector<vector<string>>ans;
//         for(int i=0;i<strs.size();i++){
//            string key=strs[i];
//            sort(key.begin(),key.end());
//            mp[key].push_back(strs[i]);
//         }
//         for(auto it=mp.begin();it!=mp.end();it++){
//                 ans.push_back(it->second);
//         }
//         return ans;
// }
// int main(){
//         vector<string>strs={"eat","tea","tan","ate","nat","bat"};
//         vector<vector<string>>result=groupAnagrams(strs);
//         for(auto k:result){
//             for(auto a:k)
//                 cout<<a<<" ";
//           cout<<",";
//         }
// return 0 ;
// }

/* // Q.78. Subsets  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void Subsequence(vector<int>& nums,int index ,int n,vector<vector<int>>& ans,vector<int>& temp){
//         if(index==n){
//             ans.push_back(temp);
//             return ;
//         }
//         Subsequence(nums,index+1,n,ans,temp);
//         temp.push_back(nums[index]);
//         Subsequence(nums,index+1,n,ans,temp);
//         temp.pop_back();
// }
// vector<vector<int>> subsets(vector<int>& nums) {
//         vector<vector<int>>ans;
//         vector<int>temp;
//         Subsequence(nums,0,nums.size(),ans,temp);
//       return ans;
//     }
// int main(){
//         vector<int>nums={1,2,3};
//          vector<vector<int>>ans=subsets(nums);
//         for(auto k:ans){
//                 cout<<"{";
//             for(auto a:k){
//                 cout<<a<<" ";
//              }
//              cout<<"} , ";
//         }

// return 0 ;
// }

/* // Q.22. Generate Parentheses  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void parenthsis(int n,int left , int right , vector<string>& ans, string &temp){
//        if(left==n && right ==n){
//          ans.push_back(temp);
//          return;
//        }
//        if(left<n){
//         temp.push_back('(');
//         parenthsis(n,left+1,right,ans,temp);
//         temp.pop_back();
//        }
//        if(right<left){
//         temp.push_back(')');
//         parenthsis(n,left,right+1,ans,temp);
//         temp.pop_back();
//        }
// }
// vector<string> generateParenthesis(int n) {
//         vector<string>ans;
//         string temp;
//         parenthsis(n,0,0,ans,temp);
//    return ans;
// }
// int main(){
//         int n=3;
//         vector<string>ans=generateParenthesis(n);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

/* // Q.90. Subsets II  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void Subsequence(vector<int>& nums,int index ,int n,vector<vector<int>>& ans,vector<int>& temp){
//         ans.push_back(temp);
//         for(int i=index;i<n;i++){
//         if(i>index && nums[i]==nums[i-1])
//              continue;
//         temp.push_back(nums[i]);
//         Subsequence(nums,i+1,n,ans,temp);
//         temp.pop_back();
//         }
// }
// vector<vector<int>> subsetsWithDup(vector<int>& nums) {
//         vector<vector<int>>ans;
//         vector<int>temp;
//         sort(nums.begin(),nums.end());
//         Subsequence(nums,0,nums.size(),ans,temp);
//       return ans;
//     }
// int main(){
//         vector<int>nums={1,2,2};
//         vector<vector<int>>ans=subsetsWithDup(nums);
//         for(auto k:ans){
//                 cout<<"{";
//             for(auto a:k){
//                 cout<<a<<" ";
//              }
//              cout<<"} , ";
//         }
// return 0 ;
// }

/* // Q.494. Target Sum  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int Counter(vector<int>& nums, int target, int index,int n,int sum, int &count){
//         if(index==n){
//            if(target==sum) count++;
//           return count;
//         }
//         //Not Included
//         Counter(nums,target,index+1,n,sum+nums[index],count);
//         //Included
//         Counter(nums,target,index+1,n,sum-nums[index],count);
//    return count;
// }
// int findTargetSumWays(vector<int>& nums, int target) {
//       int count=0;
//       return Counter(nums,target,0,nums.size(),0,count);

//     }
// int main(){
//         vector<int>nums={1,1,1,1,1};
//         int target=3;
//         cout<<findTargetSumWays(nums,target);

// return 0 ;
// }

/* // Q.46. Permutations  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void Combination(vector<int>nums,int n,vector<vector<int>>& ans,vector<int>&temp,vector<bool>&visited){
//         if(n==temp.size()){
//             ans.push_back(temp);
//             return ;
//         }
//         for(int i=0;i<n;i++){
//             if(visited[i]==0){
//                 visited[i]=1;
//                 temp.push_back(nums[i]);
//                 Combination(nums,n,ans,temp,visited);
//                 visited[i]=0;
//                 temp.pop_back();
//             }
//         }
// }
// vector<vector<int>> permute(vector<int>& nums) {
//         int n=nums.size();
//         vector<vector<int>>ans;
//         vector<int>temp;
//         vector<bool>visited(n,0);
//         Combination(nums,n,ans,temp,visited);
//         return ans;
//     }
// int main(){
//         vector<int>nums={1,2,3};
//         vector<vector<int>>result=permute(nums);
//         for(auto k:result){
//                 cout<<"[";
//                 for(auto a:k){
//                         cout<<a<<" ";
//                 }
//                 cout<<"],";
//         }
// return 0 ;
// }

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void Combination(vector<int>& nums,vector<vector<int>>& ans,int index){
//         if(nums.size()==index){
//             ans.push_back(nums);
//             return ;
//         }
//         for(int i=index;i<nums.size();i++){
//                 swap(nums[index],nums[i]);
//                 Combination(nums,ans,index+1);
//                 swap(nums[index],nums[i]);
//         }
// }
// vector<vector<int>> permute(vector<int>& nums) {
//         vector<vector<int>>ans;
//         Combination(nums,ans,0);
//         return ans;
//     }
// int main(){
//          vector<int>nums={1,2,3};
//         vector<vector<int>>result=permute(nums);
//         for(auto k:result){
//                 cout<<"[";
//                 for(auto a:k){
//                         cout<<a<<" ";
//                 }
//                 cout<<"],";
//         }
// return 0 ;
// }

/* // Q.47. Permutations II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void Combination(vector<int>& nums,vector<vector<int>>& ans,int index){
//         if(nums.size()==index){
//             ans.push_back(nums);
//             return ;
//         }
//         vector<bool>use(21,0);
//         for(int i=index;i<nums.size();i++){
//              if(use[nums[i]+10]==0){
//                 swap(nums[i],nums[index]);
//                 Combination(nums,ans,index+1);
//                 swap(nums[i],nums[index]);
//                 use[nums[i]+10]=1;
//                 }
//         }
// }
// vector<vector<int>> permuteUnique(vector<int>& nums) {
//         vector<vector<int>>ans;
//         Combination(nums,ans,0);
//         return ans;
//     }
// int main(){
//         vector<int>nums={1,1,2};
//         vector<vector<int>>result=permuteUnique(nums);
//         for(auto k:result){
//                 cout<<"[";
//                 for(auto a:k){
//                    cout<<a<<" ";
//                 }
//                 cout<<"],";
//         }
// return 0 ;
// }

/* // Q.31. Next Permutation  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// void nextPermutation(vector<int>& nums) {
//         int n = nums.size();
//         int i = n - 2;
//         while (i >= 0 && nums[i] >= nums[i+1]) {
//             i--;
//         }
//         if (i >= 0) {
//             int j = n - 1;
//             while (nums[j] <= nums[i]) {
//                 j--;
//             }
//             swap(nums[i], nums[j]);
//         }
//         reverse(nums.begin() + i + 1, nums.end());
//     }
// int main(){
//         vector<int>nums={1,2,3};
//         nextPermutation(nums);
//         for(auto k:nums){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

/* // Q.3974. Maximum Total Sum of K Selected Elements // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long maxSum(vector<int>& nums, int k, int mul) {
//         sort(nums.begin(),nums.end());
//         long long totalsum=0;
//         for(int i=nums.size()-1;i>=0 && k>0;i--){
//             totalsum=totalsum+max((long long)nums[i], (long long)nums[i] * mul);
//             mul--;
//             k--;
//         }
//         return totalsum;
// }
// int main(){
//         vector<int>nums={4,4};
//         int k=1, mul=1;
//         cout<<maxSum(nums,k,mul);

// return 0 ;
// }

/* // Q.3975. Filter Occupied Intervals  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> filterOccupiedIntervals(vector<vector<int>>& occupiedIntervals,int freeStart, int freeEnd) {
//         sort(occupiedIntervals.begin(), occupiedIntervals.end());
//         vector<vector<int>> merged;
//         for (auto interval : occupiedIntervals) {
//             if (merged.empty() || interval[0] > merged.back()[1] + 1)             {
//                 merged.push_back(interval);
//             }
//             else {
//                 merged.back()[1] = max(merged.back()[1], interval[1]);
//             }
//         }
//         vector<vector<int>> ans;
//         for (auto interval : merged) {
//             int l = interval[0];
//             int r = interval[1];
//             if (r < freeStart || l > freeEnd) {
//                 ans.push_back({l, r});
//             }
//             else {
//                 if (l < freeStart) {
//                     ans.push_back({l, freeStart - 1});
//                 }
//                 if (r > freeEnd) {
//                     ans.push_back({freeEnd + 1, r});
//                 }
//             }
//         }
//         return ans;
//     }
// int main(){
//    vector<vector<int>>occupiedIntervals = {{2,6},{4,8},{10,10},{10,12},{14,16}};
//    int freeStart = 7, freeEnd = 11;
//    vector<vector<int>>result=filterOccupiedIntervals(occupiedIntervals,freeStart,freeEnd);
//   for(auto k:result){
//         for(auto a:k){
//                 cout<<a<<" ";
//         }
//         cout<<endl;
//   }
// return 0 ;
// }

/* // Q.1846. Maximum Element After Decreasing and Rearranging // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
//         sort(arr.begin(), arr.end());
//         arr[0] = 1;
//         for(int i = 1; i < arr.size(); i++) {
//             arr[i] = min(arr[i], arr[i - 1] + 1);
//         }
//         return arr[arr.size()-1];
//     }
// int main(){
//         vector<int>arr={2,2,1,2,1};
//         // vector<int>arr={100,1,1000};
//         cout<<maximumElementAfterDecrementingAndRearranging(arr);

// return 0 ;
// }

/* // Q.1358. Number of Substrings Containing All Three Characters // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int numberOfSubstrings(string s) {
//     int n = s.size();
//     int count = 0;
//     vector<int> freq(3, 0);
//     int left = 0;

//     for (int right = 0; right < n; right++) {
//         freq[s[right] - 'a']++;
//         while (freq[0] > 0 && freq[1] > 0 && freq[2] > 0) {
//             count += n - right;
//             freq[s[left] - 'a']--;
//             left++;
//         }
//     }
//     return count;
//     }
// int main(){
//      string s="abcabc";
//      cout<<numberOfSubstrings(s);

// return 0 ;
// }

/* // 238. Product of Array Except Self //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> productExceptSelf(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> result(n, 1);
//     int prefix = 1;
//     for(int i = 0; i < n; i++) {
//         result[i] = prefix;
//         prefix *= nums[i];
//     }
//     int suffix = 1;
//     for(int i = n-1; i >= 0; i--) {
//         result[i] *= suffix;
//         suffix *= nums[i];
//     }
//     return result;
//     }
// int main(){
// //     vector<int>nums = {1,2,3,4};
//     vector<int>nums = {-1,1,0,-3,3};
// //     vector<int>nums = {-1,1,0,-3,0};
//     vector<int>result=productExceptSelf(nums);
//     for(auto k:result){
//         cout<<k<<" ";
//     }
// return 0 ;
// }

/* // Q.3979. Maximum Valid Pair Sum // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxValidPairSum(vector<int>& nums, int k) {
//         int first=nums[0];
//         int ans=0;
//         for(int i=k;i<nums.size();i++){
//                 first=max(first,nums[i-k]);
//                 ans=max(ans,first+nums[i]);
//         }
//         return ans;
//     }
// int main(){
//         vector<int>nums={1,3,5,2,8};
//         int k=2;
//         cout<<maxValidPairSum(nums,k);

// return 0 ;
// }

/* // Q. 334. Increasing Triplet Subsequence // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool increasingTriplet(vector<int>& nums) {
//         int n=nums.size();
//         int f=INT_MAX,s=INT_MAX;
//         for(int i=0;i<n;i++){
//                 if(nums[i]<=f){
//                     f=nums[i];
//                 }
//                 else if(nums[i]<=s){
//                     s=nums[i];
//                 }
//                 else{
//                         return true;
//                 }
//         }
//         return false;
//     }
// int main(){
//         // vector<int>nums={1,2,3,4,5};
//         // vector<int>nums={5,4,3,2,1};
//         vector<int>nums={2,1,5,0,4,6};
//         cout<<increasingTriplet(nums);

// return 0 ;
// }

/* // Q.443. String Compression // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int compress(vector<char>& chars) {
//         int n=chars.size();
//         int count=0;
//         string s;
//         for(int i=0;i<n;i++){
//             count++;
//               if( i==n-1 || chars[i]!=chars[i+1]){
//                    s+=chars[i];
//                    if(count>1)
//                         s+=to_string(count);
//                    count=0;
//               }
//         }
//         chars.clear();
//         for (char ch : s)
//             chars.push_back(ch);
//         return chars.size();
//     }
// int main(){
//         // vector<char>chars = {'a','a','b','b','c','c','c'};
//         // vector<char>chars = {'a'};
//         vector<char>chars = {'a','b','b','b','b','b','b','b','b','b','b','b','b'};
//         cout<<compress(chars);

// return 0 ;
// }

/* // Q.2390. Removing Stars From a String // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string removeStars(string s) {
//         stack<char>s1;
//         for(int i=0;i<s.size();i++){
//              if(s[i]=='*'){
//                 if(!s1.empty())
//                     s1.pop();
//              }
//              else{
//                 s1.push(s[i]);
//              }
//         }
//         s.clear();
//         while(!s1.empty()){
//                 s+=s1.top();
//                 s1.pop();
//         }
//         reverse(s.begin(),s.end());
//         return s;
//     }
// int main(){
//         // string s = "leet**cod*e";
//         string s = "erase*****";
//         cout<<removeStars(s);
// return 0 ;
// }

/* // Q.394 Decode-String // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string decodeString(string s) {
//         stack<int> countStack;
//         stack<string> stringStack;
//         string currString = "";
//         int currNum = 0;
//         for(char ch : s) {
//             if(isdigit(ch)) {
//                 currNum = currNum * 10 + (ch - '0');
//             }
//             else if(ch == '[') {
//                 countStack.push(currNum);
//                 stringStack.push(currString);

//                 currNum = 0;
//                 currString = "";
//             }
//             else if(ch == ']') {
//                 int repeat = countStack.top();
//                 countStack.pop();
//                 string prev = stringStack.top();
//                 stringStack.pop();
//                 while(repeat--) {
//                     prev += currString;
//                 }
//                 currString = prev;
//             }
//             else {
//                 currString += ch;
//             }
//         }
//         return currString;
// }
// int main(){
//         // string s = "3[a]2[bc]";
//         string s = "3[a2[c]]";
//         cout<<decodeString(s);

// return 0 ;
// }

/* // Q.1456. Maximum Number of Vowels in a Substring of Given Length // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxVowels(string s, int k) {
//         int count=0,maxvowel=0,currtvowel=0;
//         for(int i=0;i<s.size();i++){
//                 count++;
//                 if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
//                     currtvowel+=1;
//                 }
//                 if(count==k){
//                     maxvowel=max(maxvowel,currtvowel);
//                     if(s[i+1-k]=='a' || s[i+1-k]=='e' || s[i+1-k]=='i' || s[i+1-k]=='o' || s[i+1-k]=='u'){
//                         currtvowel-=1;
//                     }
//                     count--;
//                 }
//         }
//         return maxvowel;
//     }
// int main(){
//         string s = "abciiidef";
//         // string s = "leetcode";
//         int k = 3;
//         cout<<maxVowels(s,k);

// return 0 ;
// }

/* // Q.2215. Find the Difference of Two Arrays // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
//         vector<vector<int> >ans(2);
//         unordered_set<int>s1(nums1.begin(),nums1.end());
//         unordered_set<int>s2(nums2.begin(),nums2.end());
//         for(auto x:s1){
//               if(!s2.count(x)){
//                   ans[0].push_back(x);
//               }
//         }
//         for(auto x:s2){
//               if(!s1.count(x)){
//                   ans[1].push_back(x);
//               }
//         }
//         return ans;
//     }
// int main(){
//         vector<int>nums1 = {1,2,3},nums2 = {2,4,6};
//         // vector<int>nums1 = {1,2,3,3}, nums2 = {1,1,2,2};
//         vector<vector<int>>result=findDifference(nums1,nums2);
//         for(auto k:result){
//                 for(auto a:k){
//                         cout<<a<<" ";
//                 }
//                 cout<<" , ";
//         }

// return 0 ;
// }

/* // Q.1493. Longest Subarray of 1's After Deleting One Element // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int longestSubarray(vector<int>& nums) {
//         int left = 0;
//         int zero = 0;
//         int ans = 0;
//         for (int right = 0; right < nums.size(); right++) {
//             if (nums[right] == 0)
//                 zero++;
//             while (zero > 1) {
//                 if (nums[left] == 0)
//                     zero--;
//                 left++;
//             }
//             ans = max(ans, right - left);
//         }
//         return ans;
//     }
// int main(){
//         vector<int>nums = {1,1,0,1};
//         // vector<int>nums = {1,1,1};
//         // vector<int>nums = {0,1,1,1,0,1,1,0,1};
//         cout<<longestSubarray(nums);

// return 0 ;
// }

/* ********************************************************* */
/*      LINKED LIST      */
/* ********************************************************* */

/* // Q.19. Remove Nth Node From End of List  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode{
//      public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* removeNthFromEnd(ListNode* head, int n) {
//         int count=0;
//         ListNode *temp=head;
//         while(temp!=NULL){
//             count++;
//             temp=temp->next;
//         }
//         temp=head;
//         count-=n;
//         if(count==0){
//              head=head->next;
//              delete temp;
//              return head;
//         }
//         ListNode *prev=NULL;
//         while(count--){
//            prev=temp;
//            temp=temp->next;
//         }
//         prev->next=temp->next;
//         delete temp;

//     return head;
// }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(3);
//         ListNode *n4=new ListNode(4);
//         ListNode *n5=new ListNode(5);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;

//         int n=2;
//         Head=removeNthFromEnd(Head,n);

//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

/* // Q.61. Rotate List  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode{
//      public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* rotateRight(ListNode* head, int k) {
//         if(head==NULL || head->next==NULL)
//                 return head;
//         int count=0;
//         ListNode *temp=head;
//         while(temp){
//            count++;
//            temp=temp->next;
//         }
//         temp=head;
//         k=k%count;
//         if(k==0){
//             return head;
//         }
//         count-=k;
//         ListNode *curr=head;
//         ListNode *prev=NULL;
//         while(count--){
//              prev=curr;
//              curr=curr->next;
//         }
//         ListNode *Tail=curr;
//         prev->next=NULL;
//         while(Tail->next!=NULL){
//              Tail=Tail->next;
//         }
//         Tail->next=head;
//         return curr;
//     }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(3);
//         ListNode *n4=new ListNode(4);
//         ListNode *n5=new ListNode(5);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;

//         int k=2;
//         Head=rotateRight(Head,k);

//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

/* // Q.328. Odd Even Linked List  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode{
//      public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* oddEvenList(ListNode* head) {
//       if(head == NULL || head->next == NULL)
//         return head;

//       ListNode *odd = head;
//       ListNode *even = head->next;
//       ListNode *evenHead = even;

//       while(even != NULL && even->next != NULL){
//           odd->next = even->next;
//           odd = odd->next;
//           even->next = odd->next;
//           even = even->next;
//       }
//       odd->next = evenHead;
//     return head;
// }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(3);
//         ListNode *n4=new ListNode(4);
//         ListNode *n5=new ListNode(5);
//         ListNode *n6=new ListNode(6);
//         ListNode *n7=new ListNode(7);
//         ListNode *n8=new ListNode(8);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;
//         n5->next=n6;
//         n6->next=n7;
//         n7->next=n8;
//         Head=oddEvenList(Head);

//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

/* // Q.2095. Delete the Middle Node of a Linked List // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode{
//      public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* deleteMiddle(ListNode* head) {
//         int count=0;
//         ListNode *temp=head;
//         if(head->next==NULL){
//               return NULL;
//         }
//         while(temp){
//            count++;
//            temp=temp->next;
//         }
//         count=count/2;
//         ListNode *curr=head;
//         ListNode *prev=NULL;
//         while(count--){
//              prev=curr;
//              curr=curr->next;
//         }
//         prev->next=curr->next;

//    return head;
//     }

// int main(){
//         ListNode *Head=new ListNode(2);
//         ListNode *n2=new ListNode(1);
//         ListNode *n3=new ListNode(3);
//         ListNode *n4=new ListNode(4);
//         ListNode *n5=new ListNode(1);
//         ListNode *n6=new ListNode(2);
//         ListNode *n7=new ListNode(6);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;
//         n5->next=n6;
//         n6->next=n7;

//         Head=deleteMiddle(Head);
//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

/* // Q.24. Swap Nodes in Pairs  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode{
//      public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* swapPairs(ListNode* head) {
//         if(head==NULL || head->next==NULL)
//              return head;
//         ListNode* newHead = head->next;

//         ListNode* prev = head;
//         ListNode* curr = head->next;
//         ListNode* prevPrev = nullptr;

//         while(curr != NULL) {
//             ListNode* nextPair = curr->next;
//             curr->next = prev;
//               if(prevPrev != nullptr) {
//                   prevPrev->next = curr;
//               }
//             prevPrev = prev;
//             prev = nextPair;
//             if(nextPair != NULL) {
//                 curr = nextPair->next;
//             } else {
//                 curr = NULL;
//             }
//         }
//         if(prevPrev != NULL) {
//             prevPrev->next = prev;
//         }
//     return newHead;
//     }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(3);
//         ListNode *n4=new ListNode(4);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;

//         Head=swapPairs(Head);

//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

/* // Q.82. Remove Duplicates from Sorted List II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode{
//      public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* deleteDuplicates(ListNode* head) {
//         if(head==NULL || head->next==NULL){
//              return head;
//         }
//         ListNode dummy(0);
//         dummy.next = head;
//         ListNode* Tail=&dummy;
//         ListNode* curr=head;
//         while(curr){
//                 if(curr->next && curr->val == curr->next->val){
//                     int x = curr->val;
//                 while(curr && curr->val == x){
//                         ListNode* temp = curr;
//                         curr = curr->next;
//                         delete temp;
//                 }
//                 Tail->next = curr;
//                 }
//                 else{
//                     Tail->next = curr;
//                     Tail = curr;
//                     curr = curr->next;
//                     Tail->next = NULL;
//                  }
//         }
//     return dummy.next;
// }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(1);
//         ListNode *n3=new ListNode(1);
//         ListNode *n4=new ListNode(2);
//         ListNode *n5=new ListNode(3);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;

//         Head=deleteDuplicates(Head);

//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

/* // Q.143. Reorder List  // */

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// class ListNode
// {
// public:
//         int val;
//         ListNode *next;
//         ListNode() : val(0), next(nullptr) {}
//         ListNode(int x) : val(x), next(nullptr) {}
//         ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// void reorderList(ListNode *head){
//       if(head==NULL || head->next==NULL){
//            return ;
//       }
//       ListNode *curr=head;
//       while(curr!=NULL && curr->next!=NULL){
//               ListNode *Tail=curr;
//               ListNode *prev=NULL;
//               while(Tail->next!=NULL){
//                       prev=Tail;
//                       Tail=Tail->next;
//               }
//               // Stop the operation when curr and Tail are same or next
//               if(curr==Tail || curr->next==Tail){
//                       break;
//               }
//              // remove last node from list
//               prev->next=NULL;
//               //Insert the Tail node after current node
//               Tail->next=curr->next;
//               curr->next=Tail;
//               // Mode Curr node after Inserting Tail node
//               curr=Tail->next;
//       }
// }

// int main()
// {
//         ListNode *Head = new ListNode(1);
//         ListNode *n2 = new ListNode(2);
//         ListNode *n3 = new ListNode(3);
//         ListNode *n4 = new ListNode(4);
//         ListNode *n5 = new ListNode(5);
//         Head->next = n2;
//         n2->next = n3;
//         n3->next = n4;
//         n4->next = n5;

//         reorderList(Head);

//         /* Print the linked List */
//         ListNode *temp = Head;
//         while (temp != NULL)
//         {
//                 cout << temp->val << " ";
//                 temp = temp->next;
//         }
//         return 0;
// }

/* // Q.147. Insertion Sort List  // */

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// class ListNode
// {
// public:
//         int val;
//         ListNode *next;
//         ListNode() : val(0), next(nullptr) {}
//         ListNode(int x) : val(x), next(nullptr) {}
//         ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* insertionSortList(ListNode* head) {
//         ListNode dummy(0);
//         while(head){
//              ListNode* curr=head;
//              head=head->next;
//              ListNode* prev=&dummy;
//              while(prev->next && prev->next->val<curr->val){
//                      prev=prev->next;
//              }
//            curr->next=prev->next;
//            prev->next=curr;
//         }

//     return dummy.next;

// }

// int main()
// {
//         ListNode *Head = new ListNode(-1);
//         ListNode *n2 = new ListNode(5);
//         ListNode *n3 = new ListNode(3);
//         ListNode *n4 = new ListNode(4);
//         ListNode *n5 = new ListNode(0);
//         Head->next = n2;
//         n2->next = n3;
//         n3->next = n4;
//         n4->next = n5;

//         Head=insertionSortList(Head);

//         /* Print the linked List */
//         ListNode *temp = Head;
//         while (temp != NULL)
//         {
//                 cout << temp->val << " ";
//                 temp = temp->next;
//         }
//         return 0;
// }

/* // Q.2487. Remove Nodes From Linked List // */

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// class ListNode
// {
// public:
//         int val;
//         ListNode *next;
//         ListNode() : val(0), next(nullptr) {}
//         ListNode(int x) : val(x), next(nullptr) {}
//         ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* reverselist(ListNode* Head){
//         if(Head==NULL){
//            return NULL;
//         }
//         ListNode *temp=Head;
//         ListNode *prev=NULL;
//         while(temp->next!=NULL){
//              temp=Head->next;
//              Head->next=prev;
//              prev=Head;
//              Head=temp;
//         }
//        Head->next=prev;
//        return Head;
// }
// ListNode* removeNodes(ListNode* head) {
//         head=reverselist(head);
//         ListNode* curr=head->next;
//         ListNode* prev=head;
//         while(curr!=NULL){
//              if(prev->val>curr->val){
//                 prev->next=curr->next;
//                 curr=prev->next;
//              }
//              else{
//                 prev=curr;
//                 curr=curr->next;
//              }
//         }
//         return reverselist(head);
//     }

// int main()
// {
//         ListNode *Head = new ListNode(5);
//         ListNode *n2 = new ListNode(2);
//         ListNode *n3 = new ListNode(13);
//         ListNode *n4 = new ListNode(3);
//         ListNode *n5 = new ListNode(8);
//         Head->next = n2;
//         n2->next = n3;
//         n3->next = n4;
//         n4->next = n5;

//         Head=removeNodes(Head);

//         /* Print the linked List */
//         ListNode *temp = Head;
//         while (temp != NULL)
//         {
//                 cout << temp->val << " ";
//                 temp = temp->next;
//         }
//         return 0;
// }

/* // Q.2181. Merge Nodes in Between Zeros  // */

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// class ListNode
// {
// public:
//         int val;
//         ListNode *next;
//         ListNode() : val(0), next(nullptr) {}
//         ListNode(int x) : val(x), next(nullptr) {}
//         ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* mergeNodes(ListNode* head) {
//         ListNode dummy(0);
//         ListNode* Tail=&dummy;
//         int sum=0;
//         ListNode* curr=head->next;
//         while(curr->next!=NULL){
//               if(curr->val!=0){
//                   sum+=curr->val;
//               }
//               else{
//                   ListNode* temp=new ListNode(sum);
//                   Tail->next=temp;
//                   Tail=Tail->next;
//                   sum=0;
//               }

//               curr=curr->next;
//         }
//         ListNode* temp=new ListNode(sum);
//         Tail->next=temp;
//         Tail=Tail->next;
//         return dummy.next;
// }

// int main()
// {
//         ListNode *Head = new ListNode(0);
//         ListNode *n2 = new ListNode(1);
//         ListNode *n3 = new ListNode(0);
//         ListNode *n4 = new ListNode(3);
//         ListNode *n5 = new ListNode(0);
//         ListNode *n6 = new ListNode(2);
//         ListNode *n7 = new ListNode(2);
//         ListNode *n8 = new ListNode(0);
//         Head->next = n2;
//         n2->next = n3;
//         n3->next = n4;
//         n4->next = n5;
//         n5->next = n6;
//         n6->next = n7;
//         n7->next = n8;

//         Head=mergeNodes(Head);

//         /* Print the linked List */
//         ListNode *temp = Head;
//         while (temp != NULL)
//         {
//                 cout << temp->val << " ";
//                 temp = temp->next;
//         }
//         return 0;
// }

/* // Q.1721. Swapping Nodes in a Linked List // */

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// class ListNode
// {
// public:
//         int val;
//         ListNode *next;
//         ListNode() : val(0), next(nullptr) {}
//         ListNode(int x) : val(x), next(nullptr) {}
//         ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* swapNodes(ListNode* head, int k) {
//         ListNode* curr=head;
//         int n=0;
//         while(curr!=NULL){
//                n++;
//               curr=curr->next;
//         }
//         curr=head;
//         vector<int>arr(n,0);
//         int i=0;
//         while(curr!=NULL){
//               arr[i]=curr->val;
//               curr=curr->next;
//               i++;
//         }
//         swap(arr[k-1],arr[arr.size()-k]);
//         curr=head;
//         i=0;
//         while(curr!=NULL){
//              curr->val=arr[i];
//              curr=curr->next;
//              i++;
//         }
//     return head;
//     }

// int main()
// {
//         ListNode *Head = new ListNode(7);
//         ListNode *n2 = new ListNode(9);
//         ListNode *n3 = new ListNode(6);
//         ListNode *n4 = new ListNode(6);
//         ListNode *n5 = new ListNode(7);
//         ListNode *n6 = new ListNode(8);
//         ListNode *n7 = new ListNode(3);
//         ListNode *n8 = new ListNode(0);
//         ListNode *n9 = new ListNode(9);
//         ListNode *n10 = new ListNode(5);
//         Head->next = n2;
//         n2->next = n3;
//         n3->next = n4;
//         n4->next = n5;
//         n5->next = n6;
//         n6->next = n7;
//         n7->next = n8;
//         n8->next = n9;
//         n9->next = n10;

//         int k=5;
//         Head=swapNodes(Head,k);

//         /* Print the linked List */
//         ListNode *temp = Head;
//         while (temp != NULL)
//         {
//                 cout << temp->val << " ";
//                 temp = temp->next;
//         }
//         return 0;
// }

/* // Q.921. Minimum Add to Make Parentheses Valid // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minAddToMakeValid(string s) {
//         stack<char>st;
//         int count=0;
//         for(int i=0;i<s.size();i++){
//                 if(s[i]=='('){
//                         st.push(s[i]);
//                 }
//                 else{
//                     if(st.empty()){
//                         count++;
//                     }
//                     else{
//                         st.pop();
//                     }
//                 }
//         }
//         return count+st.size();
// }
// int main(){
//         string s = "(((";
//         cout<<minAddToMakeValid(s);

// return 0 ;
// }

/* // Q.540. Single Element in a Sorted Array // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int singleNonDuplicate(vector<int>& nums) {
//         int n=nums.size();
//         if(n==1){
//              return nums[0];
//         }
//         int count=0;
//         for(int i=0;i<n-1;i++){
//                 count++;
//               if(nums[i]!=nums[i+1]){
//                  if(count==1){
//                         return nums[i];
//                  }
//                  count=0;
//               }

//         }
//         return nums[n-1];

// }
// int main(){
//         // vector<int>nums={1,1,2,3,3,4,4,8,8};
//         vector<int>nums={3,3,7,7,10,11,11};
//         cout<<singleNonDuplicate(nums);

// return 0 ;
// }

/* // Q.155. Min Stack  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class MinStack {
//     stack<int>s1;
//     stack<int>s2;
// public:
//     MinStack() {

//     }
//     void push(int value) {
//         s1.push(value);
//         if(s2.empty()){
//             s2.push(value);
//         }
//         else{
//             s2.push(min(s2.top(),value));
//         }
//     }
//     void pop() {
//         if(!s1.empty()){
//             s1.pop();
//             s2.pop();
//         }
//     }
//     int top() {
//         return s1.top();
//     }
//     int getMin() {
//         return s2.top();
//     }
// };
// int main(){
//     MinStack st;
//     st.push(-2);
//     st.push(0);
//     st.push(-3);
//     cout << "Current Minimum : " << st.getMin() << endl;
//     st.pop();
//     cout << "Top Element : " << st.top() << endl;
//     cout << "Current Minimum : " << st.getMin() << endl;
//     st.push(-5);
//     cout << "Top Element : " << st.top() << endl;
//     cout << "Current Minimum : " << st.getMin() << endl;
//     st.push(10);
//     cout << "Top Element : " << st.top() << endl;
//     cout << "Current Minimum : " <<st.getMin() << endl;
//     st.pop();
//     cout << "Top Element : " << st.top() << endl;
//     cout << "Current Minimum : " << st.getMin() << endl;

// return 0 ;
// }

/* // Q.3016. Minimum Number of Pushes to Type Word II  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumPushes(string word) {
//        unordered_map<char,int>freq;
//        for(auto x:word){
//           freq[x]++;
//        }
//        vector<int>v;
//        for(auto x:freq){
//           v.push_back(x.second);
//        }
//        sort(v.begin(), v.end(), greater<int>());
//        int ans=0;
//        for(int i=0;i<v.size();i++){
//           ans+=((i/8)+1)*v[i];
//        }
//        return ans;
//     }
// int main(){
//         string word="xyzxyzxyzxyz";
//         // string word="aabbccddeeffgghhiiiiii";
//         cout<<minimumPushes(word);

// return 0 ;
// }

/* // Q.4007 Count Subarrays With Even Odd Ratio I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countRatioSubarrays(vector<int>& nums, int a, int b) {
//     int n = nums.size();
//      long long ans = 0;
//     for(int i=0;i<n;i++) {
//         int even = 0;
//         int odd = 0;
//         for(int j=i;j<n;j++) {
//             if(nums[j]%2==0)
//                 even++;
//             else
//                 odd++;
//             if(odd>0 && even*b<=odd*a)
//                 ans++;
//         }
//     }
//     return ans;
// }
// int main(){
//         // vector<int>nums = {1,2,1,2};
//         vector<int>nums = {2,2,1};
//         int  a = 2, b = 1;
//         cout<<countRatioSubarrays(nums,a,b);
// return 0 ;
// }

                /* // Q.73. Set Matrix Zeroes // */

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// void setZeroes(vector<vector<int>> &matrix){
//         int row = matrix.size();
//         int col = matrix[0].size();
//         int col0 = 1;
//         for (int i = 0; i < row; i++){
//                 if (matrix[i][0] == 0)
//                         col0 = 0;
//                 for (int j = 1; j < col; j++){
//                         if (matrix[i][j] == 0){
//                                 matrix[i][0] = 0;
//                                 matrix[0][j] = 0;
//                         }
//                 }
//         }
//         for (int i = row - 1; i >= 0; i--){
//            for (int j = col - 1; j >= 1; j--){
//                 if (matrix[i][0] == 0 || matrix[0][j] == 0)
//                         matrix[i][j] = 0;
//           }
//           if (col0 == 0)
//               matrix[i][0] = 0;
//         }
// }
// int main()
// {
//         // vector<vector<int>>matrix = {{1,1,1},{1,0,1},{1,1,1}};
//         vector<vector<int>> matrix = {{0, 1, 2, 0}, {3, 4, 5, 2}, {1, 3, 1, 5}};
//         setZeroes(matrix);
//         for (auto k : matrix)
//         {
//                 for (auto a : k)
//                 {
//                         cout << a << " ";
//                 }
//                 cout << endl;
//         }

//         return 0;
// }


        /* // Q.92. Reverse Linked List II // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode {
//     public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* reverseBetween(ListNode* head, int left, int right) {
//         if(head == NULL || left == right)
//         return head;
//         ListNode* dummy = new ListNode(0);
//         dummy->next = head;
//         ListNode* prev = dummy;
//         for(int i = 1; i < left; i++) {
//             prev = prev->next;
//         }
//         ListNode* curr = prev->next;
//         for(int i = 0; i < right - left; i++) {
//             ListNode* temp = curr->next;
//             curr->next = temp->next;
//             temp->next = prev->next;
//             prev->next = temp;
//         }
//         return dummy->next;

//     }
// int main(){
//         ListNode *head =new ListNode(1);
//         ListNode *n2 =new ListNode(2);
//         ListNode *n3 =new ListNode(3);
//         ListNode *n4 =new ListNode(4);
//         ListNode *n5 =new ListNode(5);
//         head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;
//         int left=2 ,right=4;
//         head=reverseBetween(head,left,right);

//        /* Print the linked List */
//         ListNode *temp=head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }

// return 0 ;
// }

        /* // Q.4027 Maximum Gap Between Stations // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maximumGap(string skill, string station) {
//         int n=skill.size();
//         int m=station.size();
//         vector<int>r(n);
//         int j = m - 1;
//         for (int i = n - 1; i >= 0; i--) {
//             while (station[j] != skill[i]) 
//                 j--;
//             r[i] = j--;
//         }
//         int ans = 0, p = 0;
//         for (int i = 0; i < n - 1; i++) {
//             while (station[p] != skill[i]) 
//                 p++;
//             ans = max(ans, r[i + 1] - p);
//             p++;
//         }
//     return ans;
// }
// int main(){
//         string skill = "aa", station = "aaaa";
//         // string skill = "xyz", station = "xyzz";
//         cout<<maximumGap(skill,station);

// return 0 ;
// }

       /* // Q.4026 Minimize the Maximum Waiting Time at Synchronized Traffic Lights // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minPenalty(int period, vector<int>& lights, vector<int>& arrivalTime) {
//         int maxGreen = INT_MIN;
//         for(auto k:lights){
//               maxGreen=max(maxGreen,k);  
//         }
//         int ans = 0;
//         for (int t : arrivalTime) {
//             int r = t % period;
//             if (r >= maxGreen)
//                ans = max(ans, period - r);
//         }
//     return ans;
        
// }
// int main(){
//         int  period = 8; 
//         vector<int>lights = {2,3};
//         vector<int>arrivalTime = {2,5,8,11};
//         // int  period = 10; 
//         // vector<int>lights = {3,6,8};
//         // vector<int>arrivalTime = {4,9,15};
//         cout<<minPenalty(period,lights,arrivalTime);

// return 0 ;
// }


        /* // Q.6. Zigzag Conversion // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string convert(string s, int numRows) {
//         if (numRows == 1 || numRows >= s.size()) 
//                 return s;
//         string result;
//         for (int i = 0; i < numRows; i++) {
//             int j = i;
//             int downStep = 2 * (numRows - 1 - i);
//             int upStep   = 2 * i;
//             bool down = true;
    
//             while (j < s.size()) {
//                 result += s[j];
//                 if (i == 0) {
//                     j += 2 * (numRows - 1); 
//                 } else if (i == numRows - 1) {
//                     j += 2 * (numRows - 1); 
//                 } else {
//                     j += down ? downStep : upStep;
//                     down = !down;
//                 }
//             }
//         }
//     return result;
// }
// int main(){
//         string s="PAYPALISHIRING";
//         int numRows=3;
//         cout<<convert(s,numRows);

// return 0 ;
// }


                /* // Q.56. Merge Intervals // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> merge(vector<vector<int>>& intervals) {
//     int n=intervals.size();
//     sort(intervals.begin(),intervals.end());
//     vector<vector<int>>ans;
//     for(int i=0;i<n;i++){
//         if(ans.empty() || intervals[i][0]>ans.back()[1])
//             ans.push_back(intervals[i]);
//         else
//             ans.back()[1]=max(ans.back()[1],intervals[i][1]);
//     }
//   return ans;
// }
// int main(){
//     vector<vector<int>>intervals={{1,3},{2,6},{8,10},{15,18}};
//     vector<vector<int>>ans=merge(intervals);
//     for(auto k:ans){
//         for(auto a:k){
//             cout<<a<<" ";
//         }
//         cout<<" , ";
//     }
// return 0 ;
// }


        /* // Q.57. Insert Interval  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
//         int n=intervals.size();
//         vector<vector<int>>ans=intervals;
//         intervals.clear();
//         bool inserted=false;
//         for(int i=0;i<n;i++){
//             if(!inserted && ans[i][0]>newInterval[0]){
//                 intervals.push_back(newInterval);
//                 inserted=true;
//             }
//             intervals.push_back(ans[i]);
//         }
//         if(!inserted)
//             intervals.push_back(newInterval);

//         ans.clear();
//         for(int i=0;i<intervals.size();i++){
//             if(ans.empty() || intervals[i][0]>ans.back()[1]){
//                 ans.push_back(intervals[i]);
//             }
//             else{
//                 ans.back()[1]=max(ans.back()[1],intervals[i][1]);
//             }
//         }
//        return  ans; 
// }
// int main(){
//     vector<vector<int>>intervals={{1,2},{3,5},{6,7},{8,10},{12,16}};
//     vector<int>newInterval={4,8};
//     vector<vector<int>>ans=insert(intervals,newInterval);
//     for(auto k:ans){
//         for(auto a:k){
//             cout<<a<<" ";
//         }
//         cout<<" , ";
//     }
// return 0 ;
// }


            /* // Q.4039 Sum of Decoded Numbers   //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// long long MOD = 1000000007;
// long long power(long long x, long long y) {
//         long long ans = 1;
//         while (y > 0) {
//             if (y & 1) {
//                 ans = (ans * x) % MOD;
//             }
//             x = (x * x) % MOD;
//             y >>= 1;
//         }
//         return ans;
//     }
// int sumDecoded(vector<long long>& nums) {
//         long long ans = 0;
//         for (long long num : nums) {
//             int width = num % 10;
//             long long d = num / 10;
//             string s = to_string(d);
//             long long x = stoll(s.substr(0, width));
//             long long y = stoll(s.substr(width));
//             ans = (ans + power(x, y)) % MOD;
//         }

//      return ans;
// }
// int main(){
//     // vector<long long>nums={2522,2101};
//     vector<long long>nums={35601441351,223903157794458};
//     cout<<sumDecoded(nums);

// return 0 ;
// }

        /* // Q.2091. Removing Minimum and Maximum From Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumDeletions(vector<int>& nums) {
//         int n = nums.size();
//         int minn = 0;
//         int maxx = 0;
//         for (int i = 1; i < n; i++) {
//             if (nums[i] < nums[minn]) {
//                 minn = i;
//             }
//             if (nums[i] > nums[maxx]) {
//                 maxx= i;
//             }
//         }
//         int left = min(minn, maxx);
//         int right = max(minn, maxx);

//         int i = right + 1;
//         int j = n - left;
//         int k = (left + 1) + (n - right);
//         return min(i, min(j, k));
// }
// int main(){
//         vector<int>nums={2,10,7,5,4,1,8,6};
//         cout<<minimumDeletions(nums);

// return 0 ;
// }

    
    /* // Q.2058. Find the Minimum and Maximum Number of Nodes Between Critical Points  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode {
//     public:
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// vector<int> nodesBetweenCriticalPoints(ListNode* head) {
//         ListNode* temp=head->next;
//         ListNode* prev=head;
//         vector<int>index;
//         int j=2;
//         while(temp->next!=NULL){
//                 if((temp->val>prev->val && temp->val>temp->next->val) ||
//                    (temp->val<prev->val && temp->val<temp->next->val)){
//                         index.push_back(j);
//                    }
//                 prev=temp;
//                 temp=temp->next;
//                 j++;   
//         }
//         if(index.size()<2){
//                 return {-1,-1};
//         }
//         int mind=index[1]-index[0];
//         for(int i=1;i<index.size();i++){
//              int dist=index[i]-index[i-1];
//              if(dist<mind){
//                 mind=dist;
//              }   
//         }
//         int maxd=index[index.size()-1]-index[0];
//         return {mind,maxd};
// }
// int main(){
        

// return 0 ;
// }


        /* // Q.3876. Construct Uniform Parity Array II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool uniformArray(vector<int>& nums1) {
//         int mn = nums1[0];
//     bool allEven = true;

//     for (int x : nums1) {
//         if (x < mn)
//             mn = x;

//         if (x % 2 != 0)
//             allEven = false;
//     }

//     if (mn % 2 != 0)
//         return true;

//     return allEven;
// }
// int main(){
//         // vector<int>nums1={1,4,7};
//         vector<int>nums1={11,16};
//         cout<<uniformArray(nums1);

// return 0 ;
// }

                /* // Q.3904. Smallest Stable Index II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int firstStableIndex(vector<int>& nums, int k) {
//         int n = nums.size();
//         vector<int> largest;
//         vector<int> smallest;
//         int minv = INT_MAX;
//         int maxv = INT_MIN;
//         for (auto k : nums) {
//             maxv = max(k, maxv);
//             largest.push_back(maxv);
//         }
//         for (int i = n - 1; i >= 0; i--) {
//             minv = min(nums[i], minv);
//             smallest.push_back(minv);
//         }
//         reverse(smallest.begin(), smallest.end());
//         for (int i = 0; i < n; i++) {
//             if ((largest[i] - smallest[i]) <= k) {
//                 return i;
//             }
//         }
//         return -1;
//     }
// int main(){
//         vector<int>nums={5,0,1,4};
//         int k=3;
//         // vector<int>nums={3,2,1};
//         // int k=1;
//         cout<<firstStableIndex(nums,k);


// return 0 ;
// }


        /* // Q.4044. Count Good Cyclic Rotations  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countGoodRotations(vector<int>& nums) {
//         int n = nums.size();
//         vector<long long> nums2(2*n);
//         for(int i=0;i<2*n;i++) 
//               nums2[i] = nums[i % n];
        
//         vector<long long> prefix(2*n+1,0);
//         for(int i=0;i<2*n;i++) 
//                 prefix[i+1] = prefix[i] + nums2[i];

//         int count = 0;
//         for(int i=0;i<n;i++) {
//             long long firstHalf = prefix[i + n/2] - prefix[i];
//             long long secondHalf = prefix[i + n] - prefix[i + n/2];
//             if(firstHalf > secondHalf) 
//                 count++;
//         }
//     return count;   
// }
// int main(){
//         vector<int>nums={1,2,3,4,5,6};
//         // vector<int>nums={1,2,1,2};
//         cout<<countGoodRotations(nums);

// return 0 ;
// }

        /* // Q.86. Partition List  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ListNode {
//    public:
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
//     ListNode(int x, ListNode *next) : val(x), next(next) {}
// };
// ListNode* partition(ListNode* head, int x) {
//         ListNode* beforehead=new ListNode(0);
//         ListNode* afterhead=new ListNode(0);

//         ListNode* before=beforehead;
//         ListNode* after=afterhead;
//         while(head){
//                 if(head->val<x){
//                         before->next=head;
//                         before=before->next;  
//                 }
//                 else{
//                         after->next=head;
//                         after=after->next;
//                 }
//                 head=head->next;
//         }
//         after->next=NULL;
//         before->next=afterhead->next;
//         return beforehead->next;
//     }
// int main(){
//     ListNode* head = new ListNode(1);
//     head->next = new ListNode(4);
//     head->next->next = new ListNode(3);
//     head->next->next->next = new ListNode(2);
//     head->next->next->next->next = new ListNode(5);
//     head->next->next->next->next->next = new ListNode(2);

//     int x = 3;
//     ListNode* result = partition(head, x);

//     // Print result
//     while (result) {
//         cout << result->val << " ";
//         result = result->next;
//     }

// return 0 ;
// }


        /* //  Q.120. Triangle  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumTotal(vector<vector<int>>& triangle) {
//         int n=triangle.size();
//         for (int i = n - 2; i >= 0; i--) {
//             for (int j = 0; j < triangle[i].size(); j++) {
//                 triangle[i][j] += min(triangle[i+1][j], triangle[i+1][j+1]);
//             }
//         }
//         return triangle[0][0];
// }
// int main(){
//         // vector<vector<int>>triangle = {{2},{3,4},{6,5,7},{4,1,8,3}};
//         vector<vector<int>>triangle = {{-1},{2,3},{1,-1,-3}};
//         cout<<minimumTotal(triangle);

// return 0 ;
// }


        /* // Q.3871. Count Commas in Range II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long countCommas(long long n) {
//         long long ans = 0;
//         for(long long x = 1000; x <= n; x *= 1000) {
//             ans += n - x + 1;
//         }
//         return ans;
// }
// int main(){
//         long long n=1004590;
//         cout<<countCommas(n);

// return 0 ;
// }

        /* // Q.4049 Count Values With Equally Spaced Occurrences II // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countSpecialIntegers(vector<int>& nums) {
//         int n=nums.size();
//         unordered_map<int,vector<int>>freq;
//         for(int i=0;i<n;i++){
//                 freq[nums[i]].push_back(i);
//         }
//         int ans=0;
//         for(auto x:freq){
//              if(x.second.size()>=3){
//                 bool check=true;
//                 int gap=x.second[1]-x.second[0];
//                 for(int i=1;i<x.second.size();i++){
//                        if(!(x.second[i]-x.second[i-1]==gap)){
//                                check=false;                   
//                        } 
//                  }
//                  if(check){
//                         ans++;
//                  }
//              }  
//         }
//     return ans;

// }
// int main(){
//         vector<int>nums={1,8,1,5,1,5,8,5};
//         // vector<int>nums={8,8,8,8};
//         cout<<countSpecialIntegers(nums);


// return 0 ;
// }


        /* // Q.4050 Minimum Days to Score Exactly N Points  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minDays(int n) {
//          const int INF = 1e9;
//          vector<int> dp(n + 1, INF);
//          dp[0] = -1;

//         for (int k = 1; k * (k + 1) / 2 <= n; k++) {
//             int points = k * (k + 1) / 2;

//             for (int score = 0; score + points <= n; score++) {
//                 if (dp[score] == INF)
//                     continue;

//                 dp[score + points] = min(
//                     dp[score + points],
//                     dp[score] + k + 1
//                 );
//             }
//         }

//         return dp[n];   
// }
// int main(){
//         int n=2;
//         cout<<minDays(n);

// return 0 ;
// }

        /* // Q.835. Image Overlap  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2){
//         vector<pair<int,int>> A, B;
//         int n = img1.size();

//         for(int i=0;i<n;i++){
//             for(int j=0;j<n;j++){
//                 if(img1[i][j]) A.push_back({i,j});
//                 if(img2[i][j]) B.push_back({i,j});
//             }
//         }

//         map<pair<int,int>, int> mp;

//         int ans = 0;

//         for(auto &a : A){
//             for(auto &b : B){
//                 int dx = b.first - a.first;
//                 int dy = b.second - a.second;
//                 ans = max(ans, ++mp[{dx,dy}]);
//             }
//         }

//         return ans;
// }
// int main(){
//         vector<vector<int>>img1={{1,1,0},{0,1,0},{0,1,0}},img2 = {{0,0,0},{0,1,1},{0,0,1}};
//         cout<<largestOverlap(img1,img2);
        
// return 0 ;
// }


        /* // Q.1401. Circle and Rectangle Overlapping  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2){
//         int closestX = max(x1, min(xCenter, x2));
//         int closestY = max(y1, min(yCenter, y2));
//         long long dx = xCenter - closestX;
//         long long dy = yCenter - closestY;

//      return dx * dx + dy * dy <= 1LL * radius * radius;

// }
// int main(){
//         int radius = 1, xCenter = 0, yCenter = 0, x1 = 1, y1 = -1, x2 = 3, y2 = 1;
//         // int radius = 1, xCenter = 1, yCenter = 1, x1 = 1, y1 = -3, x2 = 2, y2 = -1;
//         cout<<checkOverlap(radius,xCenter,yCenter,x1,y1,x2,y2);

// return 0 ;
// }

        /* // Q.3524. Find X Value of Array I // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<long long> resultArray(vector<int>& nums, int k) {
//        vector<long long> ans(k, 0);
//        vector<long long> dp(k, 0);
//        for (int num : nums) {
//            vector<long long> ndp(k, 0);
//            int rem = num % k;
//            ndp[rem]++;
//            for (int r = 0; r < k; r++) {
//                int newRem = (r * rem) % k;
//                ndp[newRem] += dp[r];
//            }
//            for (int r = 0; r < k; r++) {
//                ans[r] += ndp[r];
//            }
   
//            dp = ndp;
//        }

//     return ans;
// }
// int main(){
//         vector<int>nums = {1,2,3,4,5};
//         int k = 3;
//         vector<long long>ans=resultArray(nums,k);
//         for(auto k:ans){
//                cout<<k<<" "; 
//         }
// return 0 ;
// }

        /* // Q.1658. Minimum Operations to Reduce X to Zero // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minOperations(vector<int>& nums, int x) {
//          int start=0;
//          int end=nums.size()-1;
//          int sum=0,count=0;
//          while(start<=end){
//              if((sum+=nums[end])<=x){
//                 count++;
//                 end--;
//              }
//              else{
//                 sum-=nums[end];
//                 if((sum+nums[start++])<=x){
//                        count++;
//                        start++; 
//                 }
//                 else{
//                        sum-=nums[start]; 
//                 }
//              }
//              if(sum==x){
//                 return count;
//              }
//          }
//         return -1;       
// }
// int main(){
//         vector<int>nums = {1,1,4,2,3};
//         // vector<int>nums = {3,2,20,1,1,3};
//         int x = 5;
//         cout<<minOperations(nums,x);
        
// return 0 ;
// }

        /* // Q.1190. Reverse Substrings Between Each Pair of Parentheses  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string reverseParentheses(string s) {
//         stack<string> st;
//         string curr = "";
//         for(char ch : s) {
//             if(ch == '(') {
//                 st.push(curr);
//                 curr = "";
//             }
//             else if(ch == ')') {
//                 reverse(curr.begin(), curr.end());
//                 string temp = st.top();
//                 st.pop();
//                 curr = temp + curr;
//             }
//             else {
//                 curr += ch;
//             }
//         }
//         return curr;
// }
// int main(){
//         string s = "(abcd)";
//         cout<<reverseParentheses(s);
// return 0 ;
// }


        /* // Q.18. 4Sum // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> fourSum(vector<int>& nums, int target) {
//         vector<vector<int>>v;
//         sort(nums.begin(),nums.end());
//         int n=nums.size(),start,end;
//         for(int i=0;i<n-3;i++){
//              if(i > 0 && nums[i] == nums[i-1])
//                 continue;
//              for(int j=i+1;j<n-2;j++){
//                 if(j > i+1 && nums[j] == nums[j-1])
//                     continue;
//                  start=j+1,end=n-1;
//                 long long X=(long long)target-nums[i]-nums[j];
//                  while(start<end){
//                       long long sum=nums[start]+nums[end];  
//                       if(sum==X){
//                            v.push_back({nums[i],nums[j],nums[start],nums[end]});   
//                            while(start < end && nums[start] == nums[start+1])
//                                 start++;
//                            while(start < end && nums[end] == nums[end-1])
//                                 end--;
//                            start++;
//                            end--;  
//                       }
//                       else if(nums[start]+nums[end]>X){
//                               end--;
//                       }
//                       else{
//                               start++;
//                       }  
//                  }
//              }   
//         }
//         return v;
// }
// int main(){
//         vector<int>nums = {1,0,-1,0,-2,2};
//         int target = 0;
//         // vector<int>nums = {2,2,2,2,2};
//         // int target = 8;
//         vector<vector<int>>ans=fourSum(nums,target);
//         for(auto k:ans){
//              for(auto a:k){
//                 cout<<a<<", ";
//              }
//              cout<<" | ";   
//         }

// return 0 ;
// }
 
        /* // Q.111. Maximum Nesting Depth of Two Valid Parentheses Strings  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> maxDepthAfterSplit(string seq) {
//         vector<int> ans;
//         int depth = 0;
//         for(char ch : seq) {
//             if(ch == '(') {
//                 depth++;
//                 ans.push_back(depth % 2);
//             }
//             else {
//                 ans.push_back(depth % 2);
//                 depth--;
//             }
//         }
//         return ans;
// }
// int main(){
//         string seq = "(()())";
//         vector<int>ans=maxDepthAfterSplit(seq);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

        /* // Q,678. Valid Parenthesis String //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool checkValidString(string s) {
//         int low = 0;
//         int high = 0;
//        for(char ch : s) {
//           if(ch == '(') {
//                 low++;
//                 high++;
//             }
//             else if(ch == ')') {
//                 low--;
//                 high--;
//             }
//             else { 
//                 low--;
//                 high++;
//             }
//             if(high < 0)
//                 return false;
//             low = max(low, 0);
//         }
//         return low == 0;
//     }
// int main(){
//         // string s="()";
//         string s="(*))";
//         cout<<checkValidString(s);

// return 0 ;
// }

        /* // Q.856. Score of Parentheses  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int scoreOfParentheses(string s) {
//        int curr=0,score;
//        stack<int>st;
//         for(char ch:s){
//            if(ch=='('){
//               st.push(curr);
//               curr=0;
//            }
//            else{
//                 if(curr!=0){
//                     score=2*curr;    
//                 }
//                 else{
//                     score=1;    
//                 }
//                curr=st.top()+score;
//                st.pop();
//            }  
//         }
//         return curr;
// }
// int main(){
//         // string s = "(())";
//         // string s = "(()(()))";
//         string s = "(((()(()()))))";
//         // string s = "((()())(()()))";
//         cout<<scoreOfParentheses(s);

// return 0 ;
// }


        /* // 1541. Minimum Insertions to Balance a Parentheses String // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minInsertions(string s) {
//         int open = 0, ans = 0;
//         for (int i = 0; i < s.size(); i++) {
//             if (s[i] == '(') {
//                 open++;
//             } else {
//                 if (i + 1 < s.size() && s[i + 1] == ')') {
//                     i++;
//                 } else {
//                     ans++;
//                 }

//                 if (open > 0) {
//                     open--;
//                 } else {
//                     ans++;
//                 }
//             }
//         }
//         return ans + 2 * open;
// }
// int main(){
//         // string s="(()))";
//         string s="))())(";
//         cout<<minInsertions(s);

// return 0 ;
// }

        /* // Q.2333. Minimum Sum of Squared Difference  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
//         int n=nums1.size();
//         vector<int>diff;
//         long long sum=0;
//         for(int i=0;i<n;i++){
//               diff.push_back(abs(nums1[i]-nums2[i]));
//               sum+=abs(nums1[i]-nums2[i]);
//         }
//         long long k=k1+k2;
//         if(k>=sum){
//                 return 0;
//         }
//         int low = 0, high = 0;
//         for (int x : diff) {
//             high = max(high, x);
//         }
//         while (low < high) {
//             int mid = low + (high - low) / 2;
//             long long operations = 0;
//             for (int x : diff) {
//                 if (x > mid) {
//                     operations += x - mid;
//                 }
//             }
//             if (operations <= k) {
//                 high = mid;
//             } else {
//                 low = mid + 1;
//             }
//         }
//         int limit = low;
//         long long used = 0;

//         for (int &x : diff) {
//             if (x > limit) {
//                 used += x - limit;
//                 x = limit;
//             }
//         }
//         long long remaining = k - used;
//         for (int &x : diff) {
//             if (remaining > 0 && x == limit) {
//                 x--;
//                 remaining--;
//             }
//         }
//         long long ans = 0;
//         for (int x : diff) {
//             ans += 1LL * x * x;
//         }

//         return ans;
// }
// int main(){
//         vector<int>nums1 = {1,2,3,4}, nums2 = {2,10,20,19}; 
//         int k1 = 0, k2 = 0;
//         cout<<minSumSquareDiff(nums1,nums2,k1,k2);

// return 0 ;
// }

        /* // Q.4075 Longest Resilient Subarray I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int resilientSubarray(vector<int>& nums, int k) {
//         int n=nums.size();
//         int ans = 1;
//         for (int i = 0; i < n; i++) {
//             int sum = 0;
//             for (int j = i; j < n; j++) {
//                 sum += nums[j];
//                 bool valid = true;
//                 int remainder = sum % k;
//                 for (int p = i; p <= j; p++) {
//                     if (nums[p] % k != remainder) {
//                         valid = false;
//                         break;
//                     }
//                 }

//                 if (valid) {
//                     ans = max(ans, j - i + 1);
//                 }
//             }
//         }
//         return ans;
// }
// int main(){
//         // vector<int>nums = {2,4,6,3};
//         vector<int>nums = {5,5};
//         int  k = 8;
//         cout<<resilientSubarray(nums,k);
// return 0 ;
// }


        /* // Q.3727. Maximum Alternating Sum of Squares // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long maxAlternatingSum(vector<int>& nums) {
//         vector<long long>square;
//         for(auto x:nums){
//               square.push_back(x*x);  
//         }
//         sort(square.begin(),square.end());
//         long long sum=0;
//         int n=square.size();
//         for(int i=0;i<n;i++){
//               if(i<n/2){
//                  sum-=square[i];
//               }
//               else{
//                 sum+=square[i];
//               }  
//         }
//     return sum;    
// }
// int main(){
//         // vector<int>nums = {1,2,3};
//         vector<int>nums = {1,-1,2,-2,3,-3};
//         cout<<maxAlternatingSum(nums);

// return 0 ;
// }

        /* // Q3723. Maximize Sum of Squares of Digits // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string maxSumOfSquares(int num, int sum) {
//         if(sum>9*num){
//                return ""; 
//         }
//         string ans="";
//         for(int i=0;i<num;i++){
//               int digit=min(9,sum);
//               ans+=(digit+'0');  
//               sum-=digit;
//         }
//       return ans;  
// }
// int main(){
//         // int num = 2, sum = 3;
//         int num = 2, sum = 17;
//         cout<<maxSumOfSquares(num,sum);

// return 0 ;
// }

        /* // Q.3551. Minimum Swaps to Sort by Digit Sum  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
//     int digitSum(int x) {
//         int sum = 0;

//         while(x) {
//             sum += x % 10;
//             x /= 10;
//         }

//         return sum;
//     }

//     int minSwaps(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> sorted = nums;
//         sort(sorted.begin(), sorted.end(),
//              [&](int a, int b) {
//                  int sa = digitSum(a);
//                  int sb = digitSum(b);
//                  if(sa == sb)
//                      return a < b;
//                  return sa < sb;
//              });

//         unordered_map<int,int> targetPos;
//         for(int i = 0; i < n; i++)
//             targetPos[sorted[i]] = i;

//         vector<bool> vis(n, false);
//         int swaps = 0;
//         for(int i = 0; i < n; i++) {
//             if(vis[i])
//                 continue;

//             int cycle = 0;
//             int j = i;
//             while(!vis[j]) {
//                 vis[j] = true;
//                 j = targetPos[nums[j]];
//                 cycle++;
//             }
//             swaps += max(0, cycle - 1);
//         }
//         return swaps;
//     }
// int main(){
//         vector<int>nums={22,14,33,7};
//         cout<<minSwaps(nums);

// return 0 ;
// }

        /* // Q.3863. Minimum Operations to Sort a String  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minOperations(string s) {
//         int n = s.size();
//         bool sorted = true;
//         for (int i = 1; i < n; i++) {
//             if (s[i] < s[i - 1]) {
//                 sorted = false;
//                 break;
//             }
//         }
//         if (sorted) return 0;
//         if (n == 2) return -1;
//         char mn = *min_element(s.begin(), s.end());
//         char mx = *max_element(s.begin(), s.end());

//         if (s[0] == mn || s[n - 1] == mx)
//             return 1;

//         for (int i = 1; i < n - 1; i++) {
//             if (s[i] == mn || s[i] == mx)
//                 return 2;
//         }
//         return 3;        
// }
// int main(){
//         string s = "dog";
//         cout<<minOperations(s);
        
// return 0 ;
// }

        /* // Q.3942. Minimum Operations to Sort a Permutation  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minOperations(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> target(n);
//         for (int i = 0; i < n; i++) {
//             target[i] = i;
//         }
//         if (nums == target) {
//             return 0;
//         }
//         vector<int> rev = nums;
//         reverse(rev.begin(), rev.end());
//         int shift = -1;
//         bool found = false;
//         for (int i = 0; i < n; i++) {
//             bool ok = true;
//             for (int j = 0; j < n; j++) {
//                 if (nums[(i + j) % n] != j) {
//                     ok = false;
//                     break;
//                 }
//             }
//             if (ok) {
//                 shift = i;
//                 found = true;
//                 break;
//             }
//         }
//         if (found) {
//             return min(shift, n - shift + 2);
//         }
//         for (int i = 0; i < n; i++) {
//             bool ok = true;
//             for (int j = 0; j < n; j++) {
//                 if (rev[(i + j) % n] != j) {
//                     ok = false;
//                     break;
//                 }
//             }
//             if (ok) {
//                 return min(i + 1, n - i + 1);
//             }
//         }
//         return -1;
// }
// int main(){
//         vector<int>nums={0,2,1};
//         cout<<minOperations(nums);

// return 0 ;
// }

        /* // Q.3644. Maximum K to Sort a Permutation  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int sortPermutation(vector<int>& nums) {
//         int ans = -1;
//         bool found = false;
//         for (int i = 0; i < nums.size(); i++) {

//             if (nums[i] != i) {

//                 if (!found) {
//                     ans = nums[i];
//                     found = true;
//                 }
//                 else {
//                     ans &= nums[i];
//                 }
//             }
//         }
//         return found ? ans : 0;

// }
// int main(){
//         vector<int>nums={0,3,2,1};
//         cout<<sortPermutation(nums);

// return 0 ;
// }

        /* // Q.1254. Number of Closed Islands  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;    
// void dfs(vector<vector<int>>& grid, int r, int c) {
//         int m = grid.size();
//         int n = grid[0].size();
//         if (r < 0 || c < 0 || r >= m || c >= n || grid[r][c] == 1)
//             return;

//         grid[r][c] = 1;
//         dfs(grid, r + 1, c);
//         dfs(grid, r - 1, c);
//         dfs(grid, r, c + 1);
//         dfs(grid, r, c - 1);
// }
// int closedIsland(vector<vector<int>>& grid) {
//         int m = grid.size();
//         int n = grid[0].size();
//         for (int j = 0; j < n; j++) {
//             if (grid[0][j] == 0)
//                 dfs(grid, 0, j);

//             if (grid[m - 1][j] == 0)
//                 dfs(grid, m - 1, j);
//         }
//         for (int i = 0; i < m; i++) {
//             if (grid[i][0] == 0)
//                 dfs(grid, i, 0);

//             if (grid[i][n - 1] == 0)
//                 dfs(grid, i, n - 1);
//         }
//         int count = 0;
//         for (int i = 1; i < m - 1; i++) {
//             for (int j = 1; j < n - 1; j++) {

//                 if (grid[i][j] == 0) {
//                     count++;
//                     dfs(grid, i, j);
//                 }
//             }
//         }
//      return count;
// }
// int main(){
//         vector<vector<int>>grid = {{1,1,1,1,1,1,1,0 },{1,0,0,0,0,1,1,0},{1,0,1,0,1,1,1,0},{1,0,0,0,0,1,0,1},{1,1,1,1,1,1,1,0}};
//         cout<<closedIsland(grid);

// return 0 ;
// }

        /* // Q.3619. Count Islands With Total Value Divisible by K  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
//     int m, n;
//     long long dfs(int r, int c, vector<vector<int>>& grid) {
//         if (r < 0 || c < 0 || r >= m || c >= n || grid[r][c] == 0)
//             return 0;

//         long long sum = grid[r][c];
//         grid[r][c] = 0; 
//         sum += dfs(r + 1, c, grid);
//         sum += dfs(r - 1, c, grid);
//         sum += dfs(r, c + 1, grid);
//         sum += dfs(r, c - 1, grid);
       
//         return sum;
//     }
// int countIslands(vector<vector<int>>& grid, int k) {
//         m = grid.size();
//         n = grid[0].size();
//         int ans = 0;
//         for (int i = 0; i < m; i++) {
//             for (int j = 0; j < n; j++) {
//                 if (grid[i][j] > 0) {
//                     long long sum = dfs(i, j, grid);
//                     if (sum % k == 0)
//                         ans++;
//                 }
//             }
//         }
//     return ans;
// }
// int main(){
//         vector<vector<int>>grid = {{0,2,1,0,},{0,5,0,0,5},{0,0,1,0,0},{0,1,4,7,0},{0,2,0,0,8}};
//         int k = 5;

// return 0 ;
// }


        /* // Q.3882. Minimum XOR Path in a Grid  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minCost(vector<vector<int>>& grid) {
//                 int m = grid.size();
//         int n = grid[0].size();
//         vector<vector<bitset<1024>>> dp( m,vector<bitset<1024>>(n));
//         dp[0][0][grid[0][0]] = 1;
//         for(int i = 0; i < m; i++) {
//             for(int j = 0; j < n; j++) {
//                 for(int x = 0; x < 1024; x++) {
//                     if(!dp[i][j][x])
//                         continue;
//                     if(i + 1 < m)
//                         dp[i + 1][j]
//                           .set(x ^ grid[i + 1][j]);
//                     if(j + 1 < n)
//                         dp[i][j + 1].set(x ^ grid[i][j + 1]);
//                 }
//             }
//         }
//         for(int x = 0; x < 1024; x++) {
//             if(dp[m - 1][n - 1][x])
//                 return x;
//         }
//         return 0; 
// }
// int main(){
//         vector<vector<int>>grid = {{1,2},{3,4}};       
//         cout<<minCost(grid);

// return 0 ;
// }

        /* // Q.3970. Shortest Path With At Most K Consecutive Identical Characters  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// typedef tuple<long long, int, int> T;
// long long shortestPath(int n, vector<vector<int>>& edges,string labels, int k) {
//     vector<vector<pair<int,int>>> adj(n);
//     for (auto &e : edges) {
//         int u = e[0];
//         int v = e[1];
//         int wt = e[2];
//         adj[u].push_back({v, wt});
//     }
//     const long long INF = 1e18;
    
//     vector<vector<long long>> dist(n, vector<long long>(k + 1, INF));
//     priority_queue<T, vector<T>, greater<T>> pq;
    
//     dist[0][1] = 0;
//     pq.push({0, 0, 1}); 

//     while (!pq.empty()) {
//         T cur = pq.top();
//         pq.pop();
//         long long d = get<0>(cur);
//         int node = get<1>(cur);
//         int cnt = get<2>(cur);

//         if (d > dist[node][cnt])
//             continue;

//         for (auto &p : adj[node]) {

//             int adjNode = p.first;
//             int wt = p.second;
//             int newCnt;

//             if (labels[node] == labels[adjNode])
//                 newCnt = cnt + 1;
//             else
//                 newCnt = 1;

//             if (newCnt > k)
//                 continue;

//             long long newDist = d + wt;
//             if (newDist < dist[adjNode][newCnt]) {
//                 dist[adjNode][newCnt] = newDist;
//                 pq.push({newDist, adjNode, newCnt});
//             }
//         }
//     }
//     long long ans = INF;

//     for (int cnt = 1; cnt <= k; cnt++)
//         ans = min(ans, dist[n - 1][cnt]);

//      return (ans == INF ? -1 : ans);
// }
// int main() {
//     int n = 3;
//     vector<vector<int>> edges = {
//         {0,1,1},
//         {1,2,1},
//         {0,2,3}
//     };
//     string labels = "aab";
//     int k = 1;
//     cout << shortestPath(n, edges, labels, k);
//     return 0;
// }

        /* // Q.3665. Twisted Mirror Path Count  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int uniquePaths(vector<vector<int>>& grid) {
//         int m = grid.size();
//         int n = grid[0].size();
//         int MOD = 1e9 + 7;
//         vector<vector<long long>> dp(m, vector<long long>(n, 0));

//         auto getNext = [&](int r, int c, int dir) {
//             if (dir == 0) c++;
//             else r++;

//             while (r < m && c < n && grid[r][c] == 1) {
//                 if (dir == 0) {
//                     dir = 1;
//                     r++;
//                 } else {
//                     dir = 0;
//                     c++;
//                 }
//             }
//             if (r >= m || c >= n)
//                 return pair<int,int>{-1,-1};

//             return pair<int,int>{r,c};
//         };
//         vector<vector<pair<int,int>>> goR(m, vector<pair<int,int>>(n));
//         vector<vector<pair<int,int>>> goD(m, vector<pair<int,int>>(n));

//         for (int i = 0; i < m; i++) {
//             for (int j = 0; j < n; j++) {
//                 goR[i][j] = getNext(i, j, 0);
//                 goD[i][j] = getNext(i, j, 1);
//             }
//         }
//         dp[0][0] = 1;

//         for (int i = 0; i < m; i++) {
//             for (int j = 0; j < n; j++) {
//                 if (dp[i][j] == 0)
//                     continue;
//                 auto p = goR[i][j];

//                 if (p.first != -1) {
//                     dp[p.first][p.second] =(dp[p.first][p.second] + dp[i][j]) % MOD;
//                 }
//                 p = goD[i][j];
//                 if (p.first != -1) {
//                     dp[p.first][p.second] =
//                         (dp[p.first][p.second] + dp[i][j]) % MOD;
//                 }
//             }
//         }
//         return dp[m - 1][n - 1];
// }
// int main(){
//         vector<vector<int>>grid = {{0,1,0},{0,0,1},{1,0,0}};
//         cout<<uniquePaths(grid);

// return 0 ;
// }

        /* // Q.453. Minimum Moves to Equal Array Elements  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minMoves(vector<int>& nums) {
//         int n=nums.size();
//         int count=0,mn=INT_MAX;
//         mn=*min_element(nums.begin(),nums.end());
//         for(int i=0;i<n;i++){
//              count+=nums[i]-mn;   
//         }
        
//       return count;
// }
// int main(){
//         // vector<int>nums={1,2,3};
//         vector<int>nums={1,5,7};
//         cout<<minMoves(nums);

// return 0 ;
// }

        /* // Q.462. Minimum Moves to Equal Array Elements II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minMoves2(vector<int>& nums) {
//         int n=nums.size();
//         int count=0,mn=INT_MAX;
//         sort(nums.begin(),nums.end());
//         mn=nums[n/2];
//         for(int i=0;i<n;i++){
//              count+=abs(nums[i]-mn);   
//         }
        
//       return count;
// }
// int main(){
//         vector<int>nums={1,2,3};
//         cout<<minMoves2(nums);

// return 0 ;
// }

        /* // Q.946. Validate Stack Sequences // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
//         stack<int> st;
//         int j = 0;
//         for(int i=0; i<pushed.size(); i++){
//             st.push(pushed[i]);
//             while(!st.empty() && st.top() == popped[j]){
//                 st.pop();
//                 j++;
//             }
//         }
//         if(st.empty() && j == popped.size()){
//             return true;
//         }
//         return false;
// }
// int main(){
//         vector<int>pushed = {1,2,3,4,5}, popped = {4,5,3,2,1};
//         cout<<validateStackSequences(pushed,popped);

// return 0 ;
// }

        /* // Q.2747. Count Zero Request Servers  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries){
//         sort(logs.begin(), logs.end(),[](vector<int>& a, vector<int>& b) {
//                  return a[1] < b[1];
//              });
//         int q = queries.size();
//         vector<pair<int,int>> qs;
//         for(int i = 0; i < q; i++) {
//             qs.push_back({queries[i], i});
//         }
//         sort(qs.begin(), qs.end());
//         vector<int> ans(q);
//         vector<int> freq(n + 1, 0);
//         int active = 0;
//         int left = 0;
//         int right = 0;

//         for(auto &p : qs) {
//             int time = p.first;
//             int idx = p.second;
//             while(right < logs.size() && logs[right][1] <= time) {

//                 int server = logs[right][0];
//                 if(freq[server] == 0)
//                     active++;
//                 freq[server]++;
//                 right++;
//             }
//             while(left < right && logs[left][1] < time - x) {

//                 int server = logs[left][0];
//                 freq[server]--;
//                 if(freq[server] == 0)
//                     active--;
//                 left++;
//             }
//             ans[idx] = n - active;
//         }
//         return ans;
// }
// int main(){
//         int n = 3;
//         vector<vector<int>>logs = {{1,3},{2,6},{1,5}};
//         int x = 5;
//         vector<int>queries = {10,11};
//         vector<int>ans=countServers(n,logs,x,queries);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
        
// return 0 ;
// }

        /* // Q.1882. Process Tasks Using Servers  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
//                 priority_queue<
//             pair<int,int>,
//             vector<pair<int,int>>,
//             greater<pair<int,int>>
//         > freeServer;

//         priority_queue<
//             tuple<long long,int,int>,
//             vector<tuple<long long,int,int>>,
//             greater<tuple<long long,int,int>>
//         > busyServer;

//         for(int i = 0; i < servers.size(); i++) {
//             freeServer.push({servers[i], i});
//         }
//         vector<int> ans;
//         long long time = 0;
//         for(int i = 0; i < tasks.size(); i++) {
//             time = max(time, (long long)i);
//             while(!busyServer.empty() &&
//                   get<0>(busyServer.top()) <= time) {

//                 auto [freeTime, weight, idx] = busyServer.top();
//                 busyServer.pop();

//                 freeServer.push({weight, idx});
//             }

//             if(freeServer.empty()) {

//                 time = get<0>(busyServer.top());

//                 while(!busyServer.empty() &&
//                       get<0>(busyServer.top()) <= time) {

//                     auto [freeTime, weight, idx] = busyServer.top();
//                     busyServer.pop();

//                     freeServer.push({weight, idx});
//                 }
//             }

//             auto [weight, idx] = freeServer.top();
//             freeServer.pop();

//             ans.push_back(idx);

//             busyServer.push({
//                 time + tasks[i],
//                 weight,
//                 idx
//             });
//         }

//         return ans;
// }
// int main(){
//         vector<int>servers = {3,3,2}, tasks = {1,2,3,2,1,2};
//         vector<int>ans=assignTasks(servers,tasks);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

        /* // Q.1267. Count Servers that Communicate  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countServers(vector<vector<int>>& grid) {
//      int m = grid.size();
//         int n = grid[0].size();

//         vector<int> row(m, 0);
//         vector<int> col(n, 0);

//         // Count servers in each row and column
//         for (int i = 0; i < m; i++) {
//             for (int j = 0; j < n; j++) {
//                 if (grid[i][j] == 1) {
//                     row[i]++;
//                     col[j]++;
//                 }
//             }
//         }

//         int ans = 0;

//         // Count servers that can communicate
//         for (int i = 0; i < m; i++) {
//             for (int j = 0; j < n; j++) {
//                 if (grid[i][j] == 1 && (row[i] > 1 || col[j] > 1)) {
//                     ans++;
//                 }
//             }
//         }

//         return ans;   
// }
// int main(){
//         vector<vector<int>>grid = {{1,0},{0,1}};
//         cout<<countServers(grid);

// return 0 ;
// }

        /* // Q.3693. Climbing Stairs II  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int climbStairs(int n, vector<int>& costs) {
//         vector<long long> dp(n + 1, LLONG_MAX);
//         dp[0] = 0;
//         for(int j = 1; j <= n; j++) {
//             for(int jump = 1; jump <= 3; jump++) {
//                 int prev = j - jump;
//                 if(prev < 0)
//                     continue;

//                 dp[j] = min(dp[j], dp[prev] + costs[j - 1] + 1LL * jump * jump);
//             }
//         }
//         return (int)dp[n];
// }
// int main(){
//         int n=4;
//         vector<int>costs={1,2,3,4};
//         cout<<climbStairs(n,costs);

// return 0 ;
// }

        /* // Q.3789. Minimum Cost to Acquire Required Items  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
//         long long common = min(need1, need2);
//         long long ans = 0;
//         ans += common * 1LL *
//                min(costBoth, cost1 + cost2);
//         need1 -= common;
//         need2 -= common;
//         ans += 1LL * need1 *
//                min(cost1, costBoth);
//         ans += 1LL * need2 *
//                min(cost2, costBoth);
//         return ans;

// }
// int main(){
//         int cost1 = 3, cost2 = 2, costBoth = 1;
//         int need1 = 3, need2 = 2;
//         cout<<minimumCost(cost1,cost2,costBoth,need1,need2);

// return 0 ;
// }

        /* // Q.1524. Number of Sub-arrays With Odd Sum  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int numOfSubarrays(vector<int>& arr) {
//         const int MOD = 1e9 + 7;
//         long long even = 1;
//         long long odd = 0;
//         long long prefix = 0;
//         long long ans = 0;
//         for(int num : arr) {
//             prefix += num;
//             if(prefix % 2) {
//                 ans = (ans + even) % MOD;
//                 odd++;
//             }
//             else {
//                 ans = (ans + odd) % MOD;
//                 even++;
//             }
//         }
//         return ans;
// }
// int main(){
//         // vector<int> arr = {1, 3, 5};
//         vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
//         cout<<numOfSubarrays(arr);

// return 0 ;
// }

        /* // Q.2914. Minimum Number of Changes to Make Binary String Beautiful // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minChanges(string s) {
//         int ans = 0;
//         for(int i = 0; i < s.size(); i += 2) {
//             if(s[i] != s[i + 1])
//                 ans++;
//         }
//         return ans; 
// }
// int main(){
//         string s = "1001";
//         cout<<minChanges(s);

// return 0 ;
// }

        /* // Q.2567. Minimum Score by Changing Two Elements // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimizeSum(vector<int>& nums) {
//         int n = nums.size();
//         if(n <= 3)
//             return 0;
//         sort(nums.begin(), nums.end());
//         return min({
//             nums[n - 1] - nums[2],
//             nums[n - 2] - nums[1],
//             nums[n - 3] - nums[0]
//         });
// }
// int main(){
//         vector<int> nums = {1, 4, 7, 8, 5};
//         cout<<minimizeSum(nums);

// return 0 ;
// }

        /* // Q.3331. Find Subtree Sizes After Changes  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
//     vector<vector<int>> tree;
//     vector<int> newParent;
//     vector<int> ans;
//     string s;
// void dfsFind(int u, vector<int>& last) {
//         int c = s[u] - 'a';
//         int prev = last[c];
//         if (u != 0 && prev != -1)
//             newParent[u] = prev;
//         last[c] = u;
//         for (int v : tree[u])
//             dfsFind(v, last);
//         last[c] = prev;
// }
// int dfsSize(int u, vector<vector<int>>& newTree) {
//         int sz = 1;
//         for (int v : newTree[u]) {
//             sz += dfsSize(v, newTree);
//         }
//         ans[u] = sz;
//         return sz;
// }
// vector<int> findSubtreeSizes(vector<int>& parent, string str) {
//         int n = parent.size();
//         s = str;
//         tree.assign(n, {});
//         newParent = parent;
//         ans.assign(n, 0);
//         for (int i = 1; i < n; i++) {
//             tree[parent[i]].push_back(i);
//         }
//         vector<int> last(26, -1);
//         dfsFind(0, last);
//         vector<vector<int>> newTree(n);
//         for (int i = 1; i < n; i++) {
//             newTree[newParent[i]].push_back(i);
//         }
//         dfsSize(0, newTree);
//         return ans;
// }
// int main(){
//         vector<int>parent={-1,0,0,1,1,1};
//         string s="abaabc";
//         vector<int>ans=findSubtreeSizes(parent, s);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

        /* // Q.155. Min Stack // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class MinStack {
//     stack<int>s1;
//     stack<int>s2;
// public:
//     MinStack() {
            
//         }
//     void push(int value) {
//         s1.push(value);
//         if(s2.empty()){
//             s2.push(value);
//         }
//         else{
//             s2.push(min(s2.top(),value));
//         }   
//     }
//     void pop() {
//         if(!s1.empty()){
//             s1.pop();
//             s2.pop();
//         }
//     }
//     int top() {
//         return s1.top();    
//     }  
//     int getMin() {
//         return s2.top();
//     }
// };
// int main(){
//         MinStack *minstack = new MinStack();
//         minstack->push(-2);
//         minstack->push(0);
//         minstack->push(-3);
//         cout<<minstack->getMin();
//         minstack->pop();

// return 0 ;
// }

        /* // Q.1352. Product of the Last K Numbers  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class ProductOfNumbers {
//         vector<int>arr;
// public:
//     ProductOfNumbers() {
        
//     }
//     void add(int num) {
//         arr.push_back(num);
//     }
//     int getProduct(int k) {
//         int n=arr.size();
//         int pro=1;
//         for(int i=n-1;i>=(n-k);i--){
//                pro*=arr[i]; 
//         }
//         return pro;
//     }
// };
// int main(){
//         ProductOfNumbers *productOfNumbers = new ProductOfNumbers();
//         productOfNumbers->add(3);
//         productOfNumbers->add(0);
//         productOfNumbers->add(2);
//         productOfNumbers->add(5);
//         productOfNumbers->add(4);
//         cout<<productOfNumbers->getProduct(2)<<endl;
//         cout<<productOfNumbers->getProduct(3)<<endl;
//         cout<<productOfNumbers->getProduct(4)<<endl;

// return 0 ;
// }

        /* // Q.3946. Maximum Number of Items From Sale I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maximumSaleItems(vector<vector<int>>& items, int budget) {
//         int n = items.size();
//         vector<int> gain(n);
//         for(int i = 0; i < n; i++) {
//             gain[i] = 1;
//             for(int j = 0; j < n; j++) {
//                 if(i != j &&
//                    items[j][0] % items[i][0] == 0) {
//                     gain[i]++;
//                 }
//             }
//         }
//         vector<int> dp(budget + 1, 0);
//         for(int i = 0; i < n; i++) {
//             int cost = items[i][1];
//             vector<int> ndp = dp;
//             for(int b = cost; b <= budget; b++) {
//                 ndp[b] = max(ndp[b],dp[b - cost] + gain[i]);
//             }

//             for(int b = cost; b <= budget; b++) {
//                 ndp[b] = max(ndp[b],ndp[b - cost] + 1);
//             }
//             dp.swap(ndp);
//         }
//         return *max_element(dp.begin(), dp.end());
// }
// int main(){
//         // vector<vector<int>> items = {{6, 2}, {2, 6}, {3, 4}};
//         // int budget = 9;
//         vector<vector<int>> items = {{2, 4}, {3, 2}, {4, 1}, {6, 4}, {12, 4}};
//         int budget = 8;
//         cout<<maximumSaleItems(items,budget);

// return 0 ;
// }

        /* // Q.3947. Maximum Number of Items From Sale II  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maximumSaleItems(vector<vector<int>>& items, int budget) {
//          int n = items.size();
//         vector<int> freq(n + 1, 0);
//         int minPrice = INT_MAX;
//         for (auto& item : items) {
//             freq[item[0]]++;
//             minPrice = min(minPrice, item[1]);
//         }
//         vector<int> gain(n + 1, 0);
//         for (int i = 1; i <= n; i++) {
//             for (int j = i; j <= n; j += i) {
//                 gain[i] += freq[j];
//             }

//             gain[i]--;
//         }
//         vector<pair<int, int>> v;
//         for (auto& item : items) {
//             int factor = item[0];
//             int price = item[1];
//             if (gain[factor] > 0) {
//                 v.push_back({price, gain[factor]});
//             }
//         }
//         sort(v.begin(), v.end());
//         long long ans = budget / minPrice;
//         long long spent = 0;
//         long long boosted = 0;
//         for (auto& [price, count] : v) {
//             if (price >= 2LL * minPrice) {
//                 break;
//             }
//             long long canBuy = (budget - spent) / price;
//             long long take = min((long long)count, canBuy);
//             spent += take * price;
//             boosted += take;
//             long long remaining = budget - spent;
//             long long total = 2LL * boosted + remaining / minPrice;

//             ans = max(ans, total);
//             if (take < count) {
//                 break;
//             }
//         }
//         return (int)ans;
// }
// int main(){
//         // vector<vector<int>> items = {{1, 6}, {2, 4}, {3, 5}};
//         // int budget = 19;
//         vector<vector<int>> items = {{2, 8}, {1, 10}, {6, 6}, {4, 12}, {5, 20}, {5, 17}};
//         int budget = 35;
//         cout<<maximumSaleItems(items,budget);

// return 0 ;
// }

        /* // Q.1201. Ugly Number III  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int nthUglyNumber(int n, int a, int b, int c) {
//         auto lcm = [&](long long x, long long y) {
//             return x / __gcd(x, y) * y;
//          };
//     long long ab = lcm(a, b);
//     long long ac = lcm(a, c);
//     long long bc = lcm(b, c);
//     long long abc = lcm(ab, c);
//     long long low = 1;
//     long long high = 2e9;
//     while(low < high) {
//         long long mid = low + (high - low) / 2;
//         long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/ac - mid/bc + mid/abc;
//         if(cnt >= n)
//             high = mid;
//         else
//             low = mid + 1;
//     }
//     return (int)low;
// }
// int main(){
//         int n = 3;
//         int a = 2;
//         int b = 3;
//         int c = 5;
//         cout<<nthUglyNumber(n,a,b,c);

// return 0 ;
// }

        /* // Q.503. Next Greater Element II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> nextGreaterElements(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> ans(n, -1);
//         stack<int> st;
//         for(int i = 2 * n - 1; i >= 0; i--) {
//             int idx = i % n;
//             while(!st.empty() && st.top() <= nums[idx]) {
//                 st.pop();
//             }
//             if(i < n) {
//                 if(!st.empty())
//                     ans[idx] = st.top();
//             }
//             st.push(nums[idx]);
//         }
//         return ans;
// }
// int main(){
//         vector<int> nums = {1, 2, 1};
//         vector<int>ans= nextGreaterElements(nums);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

        /* // Q.3561. Resulting String After Adjacent Removals  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string resultingString(string s) {
//       stack<char>st;
//       for(int i=0;i<s.size();i++){
//           if(!st.empty() && (abs(st.top()-s[i])==1 || (s[i]=='a' && st.top()=='z') ||
//                  (s[i]=='z' && st.top()=='a'))){
//                         st.pop();       
//           } 
//           else{
//               st.push(s[i]);
//           }
//       }
//       s.clear();
//       while(!st.empty()){
//               s.insert(0,1,st.top());
//               st.pop();
//         }
//       return s;
// }
// int main(){
//         // string s = "abc";
//         string s = "zadb";
//         cout<<resultingString(s);

// return 0 ;
// }

        /* // Q.2086. Minimum Number of Food Buckets to Feed the Hamsters  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumBuckets(string hamsters) {
//         int n = hamsters.size();
//         int buckets = 0;
//         for(int i = 0; i < n; i++) {
//             if(hamsters[i] != 'H')
//                 continue;

//             if(i > 0 && hamsters[i - 1] == 'B')
//                 continue;

//             if(i + 1 < n && hamsters[i + 1] == '.') {
//                 hamsters[i + 1] = 'B';
//                 buckets++;
//             }
//             else if(i > 0 && hamsters[i - 1] == '.') {
//                 hamsters[i - 1] = 'B';
//                 buckets++;
//             }
//             else {
//                 return -1;
//             }
//         }
//         return buckets;
// }
// int main(){
//         string hamsters = "H..H";
//         cout<<minimumBuckets(hamsters);

// return 0 ;
// }

        /* // Q.2256. Minimum Average Difference  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumAverageDifference(vector<int>& nums) {
//        int n=nums.size();
//        int ans=INT_MAX;
//        int index=0;
//        vector<long long>presum;
//        presum.push_back(nums[0]);
//        vector<long long>sufsum;
//        sufsum.push_back(0);
//        for(int i=1;i<n;i++){
//          presum.push_back(presum[i-1]+nums[i]);
//        }
//        for(int i=n-1;i>0;i--){
//         sufsum.push_back(sufsum.back()+nums[i]);
//        }
//        int res;
//        for(int i=0;i<n;i++){
//           if(i!=n-1)
//              res=abs((presum[i]/(i+1))-(sufsum[n-i-1]/(n-i-1)));
//           else 
//              res=presum[i]/(i+1);
//           if(res<ans){
//              ans=res;
//              index=i;
//           }       
//        }
//        return index;
// }
// int main(){
//         vector<int> nums = {2, 5, 3, 9, 5, 3};
//         cout<<minimumAverageDifference(nums);

// return 0 ;
// }

        /* // Q.2295. Replace Elements in an Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
//         unordered_map<int,int> pos;
//         for(int i = 0; i < nums.size(); i++) {
//             pos[nums[i]] = i;
//         }
//         for(auto &op : operations) {
//             int oldVal = op[0];
//             int newVal = op[1];
//             int idx = pos[oldVal];
//             nums[idx] = newVal;
//             pos[newVal] = idx;
//             pos.erase(oldVal);
//         }
//         return nums;
// }
// int main(){
//         // vector<int> nums = {1, 2, 4, 6};
//         // vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};
//         vector<int> nums = {1, 2};
//         vector<vector<int>> operations = {{1, 3}, {2, 1}, {3, 2}};
//         vector<int> ans=arrayChange(nums,operations);
//         for(int k:ans) cout<<k<<" ";

// return 0 ;
// }

        /* // Q.3983. Subsequence After One Replacement  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool canMakeSubsequence(string s, string t) {
//         int n = s.size();
//         int m = t.size();
//         if (n > m)
//             return false;
//         vector<int> pref(n, -1);
//         vector<int> suff(n, -1);

//         int j = 0;
//         for (int i = 0; i < n; i++) {
//             while (j < m && t[j] != s[i])
//                 j++;

//             if (j == m)
//                 break;
//             pref[i] = j++;
//         }
//         j = m - 1;
//         for (int i = n - 1; i >= 0; i--) {
//             while (j >= 0 && t[j] != s[i])
//                 j--;

//             if (j < 0)
//                 break;
//             suff[i] = j--;
//         }
//         if (pref[n - 1] != -1)
//             return true;

//         for (int i = 0; i < n; i++) {
//             int left = (i == 0 ? -1 : pref[i - 1]);
//             int right = (i == n - 1 ? m : suff[i + 1]);
//             if (left != -1 || i == 0) {
//                 if (right != -1 || i == n - 1) {
//                     if (left + 1 < right)
//                         return true;
//                 }
//             }
//         }
//         return false;
//     }
// int main(){
//         // string s = "cat";
//         // string t = "chat";
//         string s = "plane";
//         string t = "apple";
//         cout<<canMakeSubsequence(s,t);

// return 0 ;
// }

        /* // Q.365. Water and Jug Problem  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool canMeasureWater(int x, int y, int target) {
//          if (target > x + y) {
//             return false;
//         }
//         return target % __gcd(x, y) == 0; 
// }
// int main(){
//         int x = 3;
//         int y = 5;
//         int target = 4;
//         cout<<canMeasureWater(x,y,target);

// return 0 ;
// }

        /* // Q.3732. Maximum Product of Three Elements After One Replacement  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long maxProduct(vector<int>& nums) {
//        int maxAbs1 = 0;
//        int maxAbs2 = 0;
//         for(int x : nums) {
//             int val = abs(x);
//             if(val > maxAbs1) {
//                 maxAbs2 = maxAbs1;
//                 maxAbs1 = val;
//             }
//             else if(val > maxAbs2) {
//                 maxAbs2 = val;
//             }
//         }
//         long long ans = 1LL * 100000 * maxAbs1 * maxAbs2;
//         return ans;
// }
// int main(){
//         vector<int> nums = {-5, 7, 0};
//         cout<<maxProduct(nums);

// return 0 ;
// }

        /* // Q.17. Letter Combinations of a Phone Number  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<string> ans;
// vector<string> mp = {
//         "", "", "abc", "def", "ghi",
//         "jkl", "mno", "pqrs", "tuv", "wxyz" };
// void solve(string &digits, int i, string curr) {
//         if(i == digits.size()) {
//             ans.push_back(curr);
//             return;
//         }
//         string letters = mp[digits[i] - '0'];
//         for(char ch : letters) {
//             solve(digits, i + 1, curr + ch);
//         }
// }
// vector<string> letterCombinations(string digits) {
//         ans.clear();
//         if(digits.empty())
//             return {};
//         solve(digits, 0, "");
//         return ans;
// }
// int main(){
//         // string digits = "23";
//         string digits = "2";
//         vector<string>ans=letterCombinations(digits);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

        /* // Q.2104. Sum of Subarray Ranges  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long subArrayRanges(vector<int>& nums) {
//         int n = nums.size();
//         long long ans = 0;
//         for(int i = 0; i < n; i++) {
//             long long mx = nums[i];
//             long long mn = nums[i];
//             for(int j = i; j < n; j++) {
//                 mx = max(mx, (long long)nums[j]);
//                 mn = min(mn, (long long)nums[j]);
//                 ans += mx - mn;
//             }
//         }
//         return ans; 
// }
// int main(){
//         vector<int> nums = {1, 2, 3};
//         cout<<subArrayRanges(nums);
// return 0 ;
// }

        /* // 93. Restore IP Addresses  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<string> ans;
// void solve(string &s, int index, int parts, string current) {
//         if(parts == 4) {
//             if(index == s.size()) {
//                 ans.push_back(current);
//             }
//             return;
//         }
//         for(int len = 1; len <= 3; len++) {
//             if(index + len > s.size())
//                 break;

//             string part = s.substr(index, len);
//             if(len > 1 && part[0] == '0')
//                 continue;
//             int value = stoi(part);
//             if(value > 255)
//                 continue;
//             string newCurrent;
//             if(parts == 0)
//                 newCurrent = part;
//             else
//                 newCurrent = current + "." + part;
            
//             solve(s, index + len, parts + 1, newCurrent);
//         }
// }
// vector<string> restoreIpAddresses(string s) {
//         ans.clear();
//         if(s.size() < 4 || s.size() > 12)
//             return ans;
//         solve(s, 0, 0, "");
//         return ans;
// }
// int main(){
//         // string s = "25525511135";
//         string s = "101023";
//         vector<string>res = restoreIpAddresses(s);
//         for(auto k:res){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

        /* // Q.319. Bulb Switcher  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int bulbSwitch(int n) {
//        return (int)sqrt(n);
// }
// int main(){
//         int n =99999;
//         cout<<bulbSwitch(n);

// return 0 ;
// }

        /* // Q.672. Bulb Switcher II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
//  int flipLights(int n, int presses) {
//         if(presses == 0)
//             return 1;
//         if(n == 1)
//             return 2;
//         if(n == 2)
//             return presses == 1 ? 3 : 4;
//         if(presses == 1)
//             return 4;
//         if(presses == 2)
//             return 7;
//         return 8;
// }
// int main(){
//         int n = 1;
//         int presses = 1;
//         cout<<flipLights(n,presses);
        
// return 0 ;
// }

        /* // Q.3964. Minimum Lights to Illuminate a Road  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minLights(vector<int>& lights) {
//         int n = lights.size();
//         vector<int> diff(n + 1, 0);
//         for(int i = 0; i < n; i++) {
//             if(lights[i] > 0) {
//                 int l = max(0, i - lights[i]);
//                 int r = min(n - 1, i + lights[i]);
//                 diff[l]++;
//                 diff[r + 1]--;
//             }
//         }
//         vector<int> visible(n, 0);
//         int active = 0;
//         for(int i = 0; i < n; i++) {
//             active += diff[i];
//             if(active > 0)
//                 visible[i] = 1;
//         }
//         int ans = 0;
//         for(int i = 0; i < n; ) {
//             if(visible[i]) {
//                 i++;
//             }
//             else {
//                 int j = min(i + 1, n - 1);
//                 ans++;
//                 i = j + 2;
//             }
//         }
//         return ans; 
// }
// int main(){
//         // vector<int> lights = {0, 0, 0, 0};
//         vector<int> lights = {0, 0, 0, 2, 0};
//         cout<<minLights(lights);

// return 0 ;
// }

        /* // Q.80. Remove Duplicates from Sorted Array II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int removeDuplicates(vector<int>& nums) {
//         int k = 0;
//         for(int i = 0; i < nums.size(); i++) {
//             if(k < 2 || nums[i] != nums[k - 2]) {
//                 nums[k] = nums[i];
//                 k++;
//             }
//         }
//         return k;
// }
// int main(){
//         // vector<int> nums = {1, 1, 1, 2, 2, 3};
//         vector<int> nums = {0,0,1,1,1,1,2,3,3};
//         cout<<removeDuplicates(nums);

// return 0 ;
// }

        /* // Q.198. House Robber  // */

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)
            return nums[0];
        vector<int> dp(n);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        for(int i = 2; i < n; i++) {
            dp[i] = max(
                dp[i-1],
                nums[i] + dp[i-2]
            );
        }
        return dp[n-1];
}
int main(){
        // vector<int> nums = {1, 2, 3, 1};
        vector<int> nums = {1,2};        
        cout<<rob(nums);

return 0 ;
}