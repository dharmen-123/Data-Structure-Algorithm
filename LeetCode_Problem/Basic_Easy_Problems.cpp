
    
    // // ****** Q.342 Power of Two ****** // //

// #include<iostream>
// using namespace std;
// bool isPowerOfFour(int n){
//         if(n<1)
//             return 0;
//         if(n==1)
//             return 1;
//         while(n!=4){
//             if(n%4==1 || n%4==2 || n%4==3){ 
//                     return 0;
//                 }
//             n/=4;
//         }
//         return 1;
// }
// int main(){
//       cout<<isPowerOfFour(1)<<endl;
// }

    // //  Convert the character from small to capital or vice versa // //

// #include<iostream>
// using namespace std;

// char charconvert(char name){
//     char ans = name-'a'+'A';
//     return ans;
// }

// int main(){
//     char letter;
//     cout<<"Enter any charater for conversion : ";
//     cin>>letter;
//     cout<<charconvert(letter);

// return 0 ;
// }

    // // Armstrong Number  // //

// #include<iostream>
// using namespace std;
// bool Armstrong(int n){
//     int m=n,num=n ,rem , count=0, ans=0;
//     while(n>0){
//         n/=10;
//         count++;
//     }
//     while(m>0){
//         rem=m%10;
//         int val=rem;
//         for(int i=1;i<count;i++){
//                 val=rem*val;
//         }
//         ans=ans+val;
//         m/=10;
//     }
//     if(ans!=num){
//         return 0;
//     }
//     return 1;
// }

// int main(){
//      int n;
//      cout<<"Enter the number : ";
//      cin>>n;
//      cout<<Armstrong(n);
//     return 0 ;
// }

         // //  Reverse bits //  //

// #include <iostream>
// using namespace std;
// int Reversebits(int n) {
//     int binary[32];
//     int m=sizeof(binary)/sizeof(binary[0]);
//     for (int i = 31; i >= 0; i--) {
//         binary[i]=((n >> i) & 1);
//     }
//    long long ans=0,mul=1;
//     while(m>0){
//       ans=binary[m-1]*mul+ans;
//       mul*=2;
//       m--;
//     }
//     return ans;
// }

// int main() {
//     int n = 43261596;
//     Reversebits(n);
//     return 0;
// }

    // // Q.35  Search Insert Position //

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int searchInsert(vector<int>& arr, int target){
//         int start=0 ,end=arr.size()-1,ans=arr.size(), mid;
//         while(start<=end){
//             if(arr[mid]==target){
//                 ans=mid;   
//                 return mid;
//             }
//             else if(arr[mid]<target){
//                     start=mid+1;

//             }
//             else{
//                     ans=mid;
//                     end = mid-1;
//             }
//         }

// }
// int main(){
//         vector<int>arr={1,3,5,6};
//         int target=2;
//         searchInsert(arr,target);
//         for(auto x:arr){
//             cout<<x<<" ";
//         }
// return 0 ;
// }

        // // Q.69 SQRT(x) //

// #include<iostream>
// using namespace std;
// int mySqrt(int x) {
//     int ans,start=1,end=x , mid;
//     if(x<2){
//         return x;
//     }
//     while(start<=end){
//         mid=start+(end-start)/2;
//         if(mid==x/mid){
//             ans=mid;
//             break;
//         }
//         else if(mid>x/mid){
//             end=mid-1;
//         }
//         else{
//             ans=mid;
//             start=mid+1;
//         }
//     }    
//     return ans;
//     }
// int main(){
//         int x;
//         cout<<"Enter the Number to check the square root: ";
//         cin>>x;
//         cout<<mySqrt(x);
// return 0 ;
// }

 // // Q.1539  Kth Missing Positive Number   //

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findKthPositive(vector<int>& arr, int k) {
//      int start=0, end=arr.size()-1 , mid, ans=arr.size();
//      while(start<=end){
//         mid=start+(end-start)/2;
//         if(arr[mid]-mid-1>=k){
//                 ans=mid;
//                 end=mid-1;
//         }
//         else{
//                 start=mid+1;
//         }
//      }   
//      return ans+k;
//     }
// int main(){
//         vector<int>arr={1,2,3,4};
//         int k=2;
//         cout<<findKthPositive(arr,k);
// return 0 ;
// }

        /* // // Q.1 Two Sum // // */
        /* // //  O(nlogn) complexity */

// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int> twoSum(vector<int>& nums, int target) {
//         int start=0,end=0,n=nums.size();
//         vector<int>v;
//         for(int i=0;i<n;i++){
//             int x=target-nums[i];
//             start=i+1;
//             end=n-1;
//             while(start <= end) {
//               int mid = start + (end - start)/2;  
//               if(nums[mid] == x){
//                     v.push_back(i);
//                     v.push_back(mid);
//                     break;
//               }
//               else if(nums[mid] < x) 
//                     start = mid + 1;
//               else 
//                     end = mid - 1;
//             }
//         }
//         return v;
// }
// int main(){
//     vector<int>nums={0,4,3,0};
//     int target=0;
//     vector<int>r=twoSum(nums,target);
//     for(auto k:r){
//         cout<<k<<" ";
//     }
// return 0 ;
// }

        /* // // Q.  PlusOne // //  */

// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;
// vector<int> plusOne(vector<int>& digits) {
//     int n=digits.size();
//         for(int i=n-1;i>=0;i--){
//             if(digits[i]<9){
//                 digits[i]++;
//                 return digits;
//             }
//             digits[i]=0;
//         }
//         digits.insert(digits.begin(),1);
//         return digits;
//     }
// int main(){
//     vector<int>digits={4,3,2,1};
//     vector<int>ans=plusOne(digits);
//     for(auto k:ans){
//         cout<<k<<" ";
//     }
// return 0 ;
// }

        /* //  Q.121 Best Time to Buy and Sell Stock  // */

// #include<iostream>
// #include<vector>
// using namespace std;
// int maxProfit(vector<int>& prices) {
//         int buy = INT16_MAX;
//         int profit = 0;
//         for(int i=0; i<prices.size(); i++) {
//             if(prices[i] < buy) {
//                 buy = prices[i];
//             }
//             profit = max(profit, prices[i] - buy);
//         }
//         return profit;
//     }
// int main(){
//         vector<int>prices={2,4,1};
//         cout<<maxProfit(prices);

// return 0 ;
// }

////////////////////////////////////////////////////////////////////////////
    /*   // STRINGS QUESTIONS //   */
///////////////////////////////////////////////////////////////////////////

    /* // Q.1108. Defanging an IP Address // */

// #include<iostream>
// using namespace std;
// string defangIPaddr(string address) {
//         int index=0;
//         string ans="";
//         while(index<address.size()){
//             if(address[index]!='.'){
//                 ans=ans+address[index];
//             }
//             else{
//                 ans=ans+'['+address[index]+']';
//             }
//             index++;
//         }
//         return ans;
//     }
// int main(){
//     string address="255.100.50.0";
//     cout<<defangIPaddr(address);

// return 0 ;
// }

            /* // Q.1832. Check if the Sentence Is Pangram // */

// #include<iostream>
// #include<vector>
// using namespace std;
// bool checkIfPangram(string sentence) {
//         vector<bool>arr(26,0);
//         int n=sentence.size();
//         for(int i=0;i<n;i++){
//                 arr[sentence[i]-97]=1;
//         }
//         for(int i=0;i<26;i++){
//             if(arr[i]==0){
//                 return false;
//             }
//         }     
//       return true;
//     }
// int main(){
//         string sentence="thequickbrownfoxjumpsoverthelazydog";
//         // string sentence="leetcode";
//         cout<<checkIfPangram(sentence);

// return 0 ;
// }

        /*  // Q.409. Longest Palindrome  // */

// #include<iostream>
// #include<vector>
// using namespace std;
// int longestPalindrome(string s) {
//         int n=s.size() ,count=0;
//         vector<int>arr(52,0);
//         for(int i=0;i<n;i++){
//             if(s[i]>='a'){
//                arr[s[i]-'a']++;
//             }
//             else{
//                 arr[s[i]-39]++;
//             }
//         }
//         int odd=0;
//         for(int i=0;i<52;i++){
//             if(arr[i]%2==0){
//                 count+=arr[i];
//             }
//             else{
//                 count+=(arr[i]-1);
//                 odd=1;
//             }
//         }

//     return count+odd;
//     }
// int main(){
//     // string s="abccccdd";
//     string s="aaaabbbacccc";
//     cout<<longestPalindrome(s);
// return 0 ;
// }

        /* //  Q.1859. Sorting the Sentence  //  */

// #include<iostream>
// #include<vector>
// using namespace std;
// string sortSentence(string s) {
//         vector<string>sentence(10);
//         int n=s.size(),count=0;
//         string temp="";
//         for(int i=0;i<n;i++){
//             if(s[i]!=' '){
//                 temp+=s[i];
//                 if(i==n-1){
//                    int pos=temp[temp.size()-1]-'0';
//                    temp.pop_back();
//                    sentence[pos]=temp;  
//                    temp.clear();
//                    count++;

//                 }
//             }
//             else{
//                 int pos=temp[temp.size()-1]-'0';
//                 temp.pop_back();
//                 sentence[pos]=temp;
//                 temp.clear();
//                 count++;
//             }
//         } 
//         for(int i=1;i<=count;i++){
//             temp+=sentence[i];
//             temp+=' ';
//         }
//          temp.pop_back();
//      return temp;
//     }
// int main(){
//         // string s="is2 sentence4 This1 a3";
//         string s = "Myself2 Me1 I4 and3";
//         cout<<sortSentence(s);

// return 0 ;
// }

            /* // Q.415. Add Strings // */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// string add(string num1, string num2) {
//         string ans;
//         int index1=num1.size()-1, index2=num2.size()-1;
//         int sum, carry=0;
//         //index>=0
//         while(index2>=0){
//             sum=(num1[index1]-'0')+(num2[index2]-'0')+carry;
//             carry=sum/10;
//             char c='0'+sum%10;
//             ans+=c;
//             index2-- , index1--;
//         }
//         //index1>=0
//         while(index1>=0){
//             sum=(num1[index1]-'0')+carry;
//             carry=sum/10;
//             char c='0'+sum%10;
//             ans+=c;
//             index1--;
//         }
//         if(carry){
//             ans+='1';
//         }
//         reverse(ans.begin(),ans.end());
    
//     return ans;

//     }
//     string addStrings(string num1, string num2) {
//         if(num1.size()>num2.size())
//             return add(num1,num2);
//         else
//             return add(num2,num1);

//     }
// int main(){
//     // string num1 = "11", num2 = "123";
//     string num1 = "456", num2 = "77";
//     cout<<addStrings(num1,num2);

// return 0 ;
// }

        /*  // Q.2540. Minimum Common Value   // */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int getCommon(vector<int>& nums1, vector<int>& nums2) {
//         int first=0 , second =0;
//         while(first<nums1.size() && second<nums2.size()){
//             if(nums1[first]==nums2[second]){
//                 return nums1[first];
//             }
//             else if(nums1[first]<nums2[second]){
//                 first++;
//             }
//             else{
//                 second++;
//             }
//         }
//         return -1;
//     }
// int main(){
//     vector<int>nums1={1,2,3};
//     vector<int>nums2={2,4};
//     cout<<getCommon(nums1,nums2);

// return 0 ;
// }

        /* // Q.3300. Minimum Element After Replacement With Digit Sum  // */

// #include<iostream>
// #include<vector>
// using namespace std;
// int minElement(vector<int>& nums) {
//     string s="";
//     for(int i=0;i<nums.size();i++){
//         s+=to_string(nums[i]);
//         int sum=0;
//         for(auto k:s){
//             sum+=k-'0';
//         }
//         nums[i]=sum;
//         s.clear();
//     }
//     int minval=nums[0];
//     for(auto k:nums){
//         minval=min(k,minval);
//     }
//     return minval;
//     }
// int main(){
//     vector<int>nums={999,19,199};
//     cout<<minElement(nums);

// return 0 ;
// }

        /*  // Q.14. Longest Common Prefix  //  */

// #include<iostream>
// #include<vector>
// using namespace std;
// string longestCommonPrefix(vector<string>& strs) {
//       string s=strs[0];
//       string s1="";
//       for(int i=0;i<strs.size();i++){
//           int n=strs[i].size();   
//           int j=0,k=0;          
//           while(j<n && j<s.size()){
//                 k++;
//               if(s[j]==strs[i][j]){
//                  if(k-j==1){
//                      s1+=s[j];
//                   }
//                   else{
//                       break;
//                   }
//               }   
//               else{
//                 k--;
//               }
//               j++;
//             }
//             s.clear();
//             s=s1;
//             s1.clear();
//       }
//       return s;
//     }
// int main(){
//         // vector<string>strs={"flower","flow","flight"};
//         // vector<string>strs={"dog","racecar","car"};
//         vector<string>strs={"cir","car"};
//         cout<<longestCommonPrefix(strs);
//         cout<<endl<<"Common";

// return 0 ;
// }


                /* // Q.3945. Digit Frequency Score  //  */

// #include<iostream>
// #include<vector>
// using namespace std;
// int digitFrequencyScore(int n) {
//         int sum=0;
//         while(n>0){
//             int last=n%10;
//             sum+=last;
//             n=n/10;    
//         }
//         return sum;
//     }
// int main(){
//         int n=101;
//         cout<<digitFrequencyScore(n);
// return 0 ;
// }

                /* // Q.1051. Height Checker  //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int heightChecker(vector<int>& heights) {
//       vector<int>h=heights;
//       sort(heights.begin(),heights.end());
//       int index=0;
//       for(int i=0;i<heights.size();i++){
//                 if(heights[i]!=h[i]){
//                         index++;
//                 }
//       }   
//       return index;
//     }
// int main(){
//         // vector<int>heights={1,1,4,2,1,3};
//         vector<int>heights={1,2,3,4,5};
//         cout<<heightChecker(heights);
// return 0 ;
// }

                /* // Q.3731. Find Missing Elements  //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// vector<int> findMissingElements(vector<int>& nums) {
//         int n=nums.size();
//         vector<int>ans;
//         sort(nums.begin(),nums.end());
//         for(int i=0;i<n-1;i++){
//            int j=nums[i+1]-nums[i];
//            int k=1;
//              while(j>1){
//                 ans.push_back(nums[i]+k);
//                 j--,k++;
//              }
//         }

//         return ans;
//     }
// int main(){
//         // vector<int>nums={1,4,2,5};
//         vector<int>nums={7,8,6,9};
//         vector<int>result=findMissingElements(nums);
//         for(auto k:result){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

                /* // Q.2810. Faulty Keyboard  //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// string finalString(string s) {
//         int n=s.size();
//         string str;
//         for(int i=0;i<n;i++){
//           if(s[i]!='i'){
//                 str+=s[i];
//           }
//           else{
//             reverse(str.begin(),str.end());
//           }
//         }
//         return str;
//     }
// int main(){
//         string s="string";
//         // string s="poiinter";
//         cout<<finalString(s);   //rtsng

// return 0 ;
// }

                /* // Q.345. Reverse Vowels of a String  //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// string reverseVowels(string s) {
//         int n=s.size();
//         string vowel;
//         for(int i=0;i<n;i++){
//               if(s[i]== 'A' || s[i]== 'E' || s[i]== 'I' || s[i]== 'O' || s[i]== 'U' ||
//                 s[i]== 'a' || s[i]== 'e' || s[i]== 'i' || s[i]== 'o' || s[i]== 'u'){
//                         vowel+=s[i];
//                         s[i]='\0';
//                 }
//         }
//         reverse(vowel.begin(),vowel.end());
//         int first=0, second=0;
//         while(first<n){
//                 if(s[first]=='\0'){
//                      s[first]=vowel[second];
//                      second++;   
//                 }
//           first++;
//         }
//         return s;
//     }
// int main(){
//         // string s="IceCreAm";
//         string s="leetcode";
//         cout<<reverseVowels(s);

// return 0 ;
// }

                /* // Q.389. Find the difference  //  */

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// char findTheDifference(string s, string t) {
//         vector<int>alpha(26,0);
//         char a;
//         int n=t.size();
//         for(int i=0;i<n;i++){
//            alpha[t[i]-'a']+=1;   
//         }
//         for(int i=0;i<n-1;i++){
//            alpha[s[i]-'a']-=1;   
//         }
//         for(int i=0;i<26;i++){
//            if(alpha[i]!=0){
//                a=char(i+'a');
//            };   
//         }
//     return a;
//     }
// int main(){
//    string s="abcd" , t="abcde";
// //    string s="" , t="y";
//    cout<<findTheDifference(s,t);

// return 0 ;
// }

                /* // Q.2652. Sum Multiples  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int sumOfMultiples(int n) {
//         int sum=0;
//         for(int i=1;i<=n;i++){
//             if(i%3==0 || i%5==0 || i%7==0){
//                 sum+=i;
//             }
//         }
//         return sum;
//     }
// int main(){
//         int n=9;
//         cout<<sumOfMultiples(n);

// return 0 ;
// }

                /* // Q.541. Reverse String II  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string reverseStr(string s, int k) {
//         int n=s.size();
//         int start =0 ,count=0;
//         if(k>=n){
//             reverse(s.begin(),s.end());
//         }
//         for(int i=1;i<=n;i++){
//              count+=1;   
//            if(count==k || i==n ){
//                reverse(s.begin()+start,s.begin()+i);
//                count=0;
//                i+=k;
//                start=i;
//            }
//         }
//      return s;
//     }
// int main(){
//      string s="abcdefg";
//      int k=39;
//      cout<<reverseStr(s,k);     //bacdfeg

// return 0 ;
// }

                /* // Q.917. Reverse Only Letters  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string reverseOnlyLetters(string s) {
//         int start=0,end=s.size()-1;
//         while(start<end){
//                 if(!isalpha(s[start])){
//                     start++;
//                     continue;
//                 }
//                 if(!isalpha(s[end])){
//                     end--;
//                     continue;
//                 }
//                 swap(s[start],s[end]);
//                 start++ , end--;
//         }
//         return s;
//     }
// int main(){
//         // string s="ab-cd";
//         string s="a-bC-dEf-ghIj";
//         cout<<reverseOnlyLetters(s);    //j-Ih-gfE-dCba

// return 0 ;
// }

                /* // Q.557. Reverse Words in a String III  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string reverseWords(string s) {
//         int n=s.size();
//         int start=0, end=0;
//         for(int i=1;i<=n;i++){
//            if(s[i]==' ' || i==n){
//                 end=i-1;
//                 while(start<=end){
//                     swap(s[start],s[end]);
//                     start++,end--;
//                 }
//                 start=i+1;
//            }
//         }
//         return s; 
//     }
// int main(){
//         string s = "Let's take LeetCode contest";
//         cout<<reverseWords(s);  //s'teL ekat edoCteeL tsetnoc

// return 0 ;
// }


                /* // Q.2574. Left and Right Sum Differences  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> leftRightDifference(vector<int>& nums){
//         int n=nums.size();
//         vector<int>leftsum={0};
//         vector<int>rightsum={0};
//         for(int i=0;i<n-1;i++){
//                 leftsum.push_back(leftsum[i]+nums[i]);
//         }
//         int j=0;
//         for(int i=n-1;i>0;i--){
//                 rightsum.push_back(rightsum[j++]+nums[i]);
//         }
//         reverse(rightsum.begin(),rightsum.end());
//         for(int i=0;i<n;i++){
//             nums[i]=abs(leftsum[i]-rightsum[i]);
//         }
//         return nums;
//     }
// int main(){
//         vector<int>nums={10,4,8,3};
//         vector<int>ans=leftRightDifference(nums);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

                /* // Q.2000. Reverse Prefix of Word  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string reversePrefix(string word, char ch) {
//         int n=word.size(),end=0;
//         for(int i=0;i<n;i++){
//             if(word[i]==ch){
//                 end=i+1;
//                 break;
//             }
//         }
//         reverse(word.begin(),word.begin()+end);
//         return word;
//     }
// int main(){
//         string word="abcdefd";
//         char ch='d';
//         cout<<reversePrefix(word,ch);

// return 0 ;
// }
    
                /* // Q.1816. truncate Sentence  //  */
              
// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string truncateSentence(string s, int k) {
//         int n=s.size();
//         int count=0;
//         for(int i=1;i<=n;i++){
//                 if(s[i]==' ' || i==n){
//                    count++;
                   
//                 }
//                 if(count==k){
//                     s.erase(i,n-i);
//                        return s; 
//                 }
//         }
//        return s; 
// }
// int main(){
//         // string s="Hello how are you Contestant";
//         string s="What is the solution to this problem";
//         int k=4;
//         cout<<truncateSentence(s,k);

// return 0 ;
// }

                /* // Q.709. To Lower Case  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string toLowerCase(string s) {
//         for(int i=0;i<s.size();i++){
//                 if(s[i]>=65 && s[i]<=90){
//                        s[i]=s[i]+32; 
//                 }
//         }
//         return s;
//     }
// int main(){
//         string s = "Hello";
//         string s = "LOVELY";
//         cout<<toLowerCase(s);

// return 0 ;
// }

                /* // Q.728. Self Dividing Numbers  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> selfDividingNumbers(int left, int right) {
//         vector<int>result;
//         int ans;
//         for(int i=left;i<=right;i++){
//              ans=i;
//              bool check=false;
//                 while(i>0){
//                    int rem=i%10;
//                    if(ans%rem==0){
//                         check=true;
//                    }
//                    else{
//                         check=false;
//                    }
//                    i=i/10;
//              }
//              if(check){
//                  result.push_back(ans);
//              }
//         }
//     }
// int main(){


// return 0 ;
// }

                /* // Q.1748. Sum of Unique Elements  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int sumOfUnique(vector<int>& nums) {
//         unordered_map<int , int>uniq;
//         int sum=0;
//         for(int i=0;i<nums.size();i++){
//            uniq[nums[i]]++;
//         }
//         for(auto i=uniq.begin();i!=uniq.end();i++){
//                 if(i->second==1){
//                     sum+=i->first;    
//                 }
//         }
//         return sum;
//     }
// int main(){
//         vector<int>nums={1,2,3,2};
//         // vector<int>nums={1,1,1,1,1};
//         cout<<sumOfUnique(nums);

// return 0 ;
// }

                /* // Q.1351. Count Negative Numbers in a Sorted Matrix  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countNegatives(vector<vector<int>>& grid) {
//         int count=0, n=grid.size(),m=grid[0].size();
//         int j=0;
//         int i=0;
//         while(i<n){
//                if(grid[i][j]<0){
//                 count++;
//                } 
//                j++;
//                if(j==m){
//                         j=0;
//                         i++;
//                 }
//         }
//         return count;
//     }
// int main(){
//         // vector<vector<int >>grid={{4,3,2,-1},{3,2,1,-1},{1,1,-1,-2},{-1,-1,-2,-3}};
//         vector<vector<int >>grid={{3,2},{1,0}};
//         cout<<countNegatives(grid);
// return 0 ;
// }

        /* // Q.1342. Number of Steps to Reduce a Number to Zero // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int operation(int num , int count){
//         if(num==0){
//                 return count;
//         }
//         if(num%2==0){
//                 return operation(num/2,count+1);
//         }
//         else{
//                 return operation(num-1,count+1);
//         }
// }
// int numberOfSteps(int num) {
//         // int count=0;
//         // while(num>0){
//         //      if(num%2!=0){
//         //         num-=1;
//         //         count++;
//         //      }
//         //      else{
//         //          num=num/2;
//         //          count++;
//         //      }
//         //  }
//         // return count;
//         return operation(num,0);
//     }
// int main(){
//         int n=123;
//         cout<<numberOfSteps(n);

// return 0 ;
// }

        /* // Q.2169. Count Operations to Obtain Zero // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int counter(int num1, int num2, int count){
//         if(num1==0 || num2==0){
//                 return count;
//         }
//         if(num1>=num2){
//                return counter(num1-=num2,num2,count+1);
//         }
//         else{
//                return counter(num1,num2-=num1,count+1);
//         }
// }
// int countOperations(int num1, int num2) {
//         return counter(num1,num2,0);
//     }
// int main(){
//         int num1=2, num2=3;
//         cout<<countOperations(num1,num2);

// return 0 ;
// }

        /* // Q.2032. Two Out of Three  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
//         unordered_map<int,int>freq;
//         unordered_set<int>S1(nums1.begin(),nums1.end());
//         unordered_set<int>S2(nums2.begin(),nums2.end());
//         unordered_set<int>S3(nums3.begin(),nums3.end());
//         for(auto k:S1){
//                 freq[k]++;
//         }
//         for(auto k:S2){
//                 freq[k]++;
//         }
//         for(auto k:S3){
//                 freq[k]++;
//         }
//         nums1.clear();
//         for(auto it=freq.begin();it!=freq.end();it++){
//              if(it->second>=2){
//                  nums1.push_back(it->first);
//                 }
//         }
//         return nums1;
// }
// int main(){
//         vector<int>nums1={3,1};
//         vector<int>nums2={2,3};
//         vector<int>nums3={1,2};
//         vector<int>result=twoOutOfThree(nums1,nums2,nums3);
//         for(auto a:result){
//                 cout<<a<<" ";
//         }

// return 0 ;
// }

                /* // Q.1732. Find the Highest Altitude  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int largestAltitude(vector<int>& gain) {
//         long long sum=0;
//         int altitude=0;
//         for(int i=0;i<gain.size();i++){
//                 sum=sum+gain[i];
//                 if(sum>altitude){
//                    altitude=sum;
//                 }
//         }
//         return altitude;
//     }
// int main(){
//         vector<int>gain={-5,1,5,0,-7};
//         // vector<int>gain={-4,-3,-2,-1,4,3,2};
//         cout<<largestAltitude(gain);

// return 0 ;
// }

                /* // Q.136. Single Number // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int singleNumber(vector<int>& nums) {
//         int s=0,e=nums.size()-1;
//         int result=0;
//         while(s<=e){
//              result=result^nums[s];
//              s++;
//           if((s-1)!=e){
//              result=result^nums[e];
//              e--;   
//             }
//         }
//         return result;
// }
// int main(){
//         // vector<int>nums={2,2,1};
//         vector<int>nums={4,1,2,1,2};
//         cout<<singleNumber(nums);

// return 0 ;
// }

                /* // Q.136. Single Number // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int singleNumber(vector<int>& nums) {
//         int result=0;
//         for(int i=0;i<nums.size();i++){
//                 result^=nums[i];
//         }
//         return result;
//     }
// int main(){
//           vector<int>nums={2,2,3,2};
//         // vector<int>nums={0,1,0,1,0,1,99};
//         cout<<singleNumber(nums);


// return 0 ;
// }

                /* //  Q.1189. Maximum Number of Balloon   // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxNumberOfBalloons(string text) {
//         unordered_map<char,int>bal{{'b',0},
//                                    {'a',0},
//                                    {'l',0},
//                                    {'o',0},
//                                    {'n',0}};
//         for(auto c:text){
//            if(bal.find(c)!=bal.end()){
//                 bal[c]++;
//            }
//         }
//         int b=bal['b']/1;
//         int a=bal['a']/1;
//         int l=bal['l']/2;
//         int o=bal['o']/2;
//         int n=bal['n']/1;

//         return min({b,a,l,o,n});
//     }
// int main(){
//         // string text = "nlaebolko";
//         string text = "loonbalxballpoon";
//         cout<<maxNumberOfBalloons(text);

// return 0 ;
// }

                /*    // Q.509. Fibonacci Number // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int fib(int n) {
//         // if(n<=1){
//         //     return n;    
//         // }
//         // return fib(n-1)+fib(n-2);
//         if(n==0) return 0;
//         if(n==1) return 1;
//         int first=0,second=1,num;
//         for(int i=2;i<=n;i++){
//             num=first+second;
//             first=second;
//             second=num;
//         }
//         return num;
//     }
// int main(){
//         int n=3;
//         cout<<fib(n);

// return 0 ;
// }

              /* // 1678. Goal Parser Interpretation  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string interpret(string command) {
//         int n=command.size();
//         int index=0;
//         for(int i=0;i<n;i++){
//             if(isalpha(command[i])){
//                 command[index++]=command[i];
//             }
//             else if(command[i]=='(' && command[i+1]==')'){
//                 command[index++]='o';
//                 i++;
//             }
//         }
//         command.erase(index);
//         return command;
//     }
// int main(){
//         // string command = "G()()()()(al)";
//         string command = "(al)G(al)()()G";
//         cout<<interpret(command);

// return 0 ;
// }

                /* // Q.125. Valid Palindrome // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isPalindrome(string s) {
//         if(s.size()<=1){
//            return true;
//         }
//         int index=0;
//         for(int i=0;i<s.size();i++){
//           if(isalnum(s[i])){
//               s[index++]=tolower(s[i]);
//            }
//         }
//         s.erase(index);
//         string a=s;
//         reverse(s.begin(),s.end());
//         return a==s;
//     }
// int main(){
//         string s="A man, a plan, a canal: Panama";
//         cout<<isPalindrome(s);

// return 0 ;
// }

        /* // Q.1967. Number of Strings That Appear as Substrings in Word // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int numOfStrings(vector<string>& patterns, string word) {
//         int count=0;
//         for(auto k:patterns){
//             if(word.find(k)<word.size()){
//                 count++;
//             }
//         }
//         return count;
//     }
// int main(){
//         vector<string>patterns={"a","a","a"};
//         string word="ab";
//         cout<<numOfStrings(patterns,word);

// return 0 ;
// }

        /* // Q.28. Find the Index of the First Occurrence in a String // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int strStr(string haystack, string needle) {
//         int pos=haystack.find(needle);
//         if(pos>haystack.size()){
//              pos=-1;   
//         }
//         return pos;
//     }
// int main(){
//         string haystack = "sadbutsad", needle = "sad";
//         // string haystack = "leetcode", needle = "leeto";
//         cout<<strStr(haystack,needle);

// return 0 ;
// }

        /* // Q.338. Counting Bits // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> countBits(int n) {
//         vector<int>ans(n+1,0);
//        for(int i=1;i<=n;i++){
//            ans[i]=ans[i>>1]+(i&1);
//        }
//         return ans;
//     }
// int main(){
//         int n=5;
//         vector<int>result=countBits(n);
//         for(auto k:result){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

        /* // Q.1768. Merge Strings Alternately // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string mergeAlternately(string word1, string word2) {
//         int n1=word1.size(),n2=word2.size();
//         string ans;
//         for(int i=0;i<n1 || i<n2;i++){
//             if(i<n1)    
//                 ans+=word1[i];
//             if(i<n2)    
//                 ans+=word2[i];
//         }
//         return ans;
//     }
// int main(){
//         string word1="abc",word2="pqr";
//         // string word1="ab",word2="pqrs";
//         cout<<mergeAlternately(word1,word2);

// return 0 ;
// }

        /* // Q.1431. Kids With the Greatest Number of Candies // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
//         int n=candies.size();
//         int large=INT_MIN;
//         vector<bool>ans(n,false);
//         for(auto k:candies){
//             large=max(large,k);
//         }
//         for(int i=0;i<n;i++){
//                 if((candies[i]+extraCandies)>=large){
//                         ans[i]=true;
//                 }
//         }
//         cout<<large<<endl;
//     return ans;
//     }
// int main(){
//         // vector<int>candies = {2,3,5,1,3};
//         vector<int>candies = {12,1,12};
//         int extraCandies = 1;
//         vector<bool>result=kidsWithCandies(candies,extraCandies);
//         for(auto k:result){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

        /* // Q.724. Find Pivot Index // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int pivotIndex(vector<int>& nums) {
//        int totalSum = 0;
//        for (int n : nums) 
//             totalSum += n;
//        int leftSum = 0;
//        for (int i = 0; i < nums.size(); i++) {
//            if (leftSum == totalSum - leftSum - nums[i]) {
//                return i;
//            }
//         leftSum += nums[i];
//         }
//      return -1;
//     }
// int main(){
//         vector<int>nums = {1,7,3,6,5,6};
//         // vector<int>nums = {1,2,3};
//         cout<<pivotIndex(nums);

// return 0 ;
// }

                /* // Q.392. Is Subsequence // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isSubsequence(string s, string t) {
//         int index=0;
//         if(s.size()==0){
//             return true;
//         }
//         bool check=false;
//         for(int i=0;i<t.size();i++){
//                if(t[i]==s[index]){
//                    check=true;
//                    index++;
//                    if(index>s.size()-1){
//                         return check;
//                    }
//                }
//                else{
//                 check=false;
//                }
//         }
//         return index==s.size();
// }
// int main(){
//         string s = "abc", t = "ahbgdc";
//         // string s = "acb",t = "ahbgdc";
//         cout<<isSubsequence(s,t);

// return 0 ;
// }

                /* // Q.605. Can Place Flowers // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool canPlaceFlowers(vector<int>& flowerbed, int n) {
//         int size=flowerbed.size();
//         if(n==0) return true;           // if no plots
//         if(size == 1) {                 // for single plot
//             return (flowerbed[0] == 0 && n <= 1);
//         }
//         if(flowerbed[0]==0 && flowerbed[1]==0){         //for staring plots
//                 flowerbed[0]=1;
//                 n--;
//                 if(n==0) return true;

//         }
//         for(int i=1;i<size-1;i++){              //for middle plots
//                 if(n>0 && flowerbed[i]==0 && flowerbed[i-1]==0 && flowerbed[i+1]==0){
//                         flowerbed[i]=1;
//                         n--;
//                 }
//                 if(n==0) return true;
//         }
//         if(flowerbed[size-1] == 0 && flowerbed[size-2] == 0) {          // for last plots
//              flowerbed[size-1] = 1;
//              n--;
//             if(n == 0) return true;
//        }
//        return n <= 0;
//     }
// int main(){
//         // vector<int>flowerbed = {1,0,0,0,1};
//         // vector<int>flowerbed = {0,0,1};
//         vector<int>flowerbed = {0,0};
//         int n = 2;
//         cout<<canPlaceFlowers(flowerbed,n);

// return 0 ;
// }

        /* // Q.Q1. Unique Middle Element // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isMiddleElementUnique(vector<int>& nums) {
//         int n=nums.size();
//         int mid=nums[n/2],count=0;
//         for(int i=0;i<n;i++){
//            if(nums[i]==mid){
//                 count++;
//            }
//         }
//         if(count>1){
//                 return false;
//         }
//         return true;
//     }
// int main(){
//         vector<int>nums={1,2,2};
//         cout<<isMiddleElementUnique(nums);

// return 0 ;
// }

                /* // Q.3982 Sum of Integers with Maximum Digit Range  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxDigitRange(vector<int>& nums) {
//         vector<int>digit;
//         for(int i=0;i<nums.size();i++){
//            int n=nums[i];
//            string s=to_string(n);
//            int maxv=s[0]-'0';
//            int minv=s[0]-'0';
//            int j=0;
//                 while(j<s.size()){
//                    maxv=max(maxv,s[j]-'0'); 
//                    minv=min(minv,s[j]-'0'); 
//                    j++;
//                 }
//               digit.push_back(maxv-minv);
//         }
//         int maxim=digit[0];
//         for(int i=0;i<digit.size();i++){
//                 maxim=max(maxim,digit[i]);
//         }
//         int sum=0;
//         for(int i=0;i<digit.size();i++){
//                 if(digit[i]==maxim){
//                         sum+=nums[i];
//                 }
//         }
//         return sum;   
// }

// int main(){
//         vector<int>nums={5724,111,350};
//         cout<<maxDigitRange(nums);
// return 0 ;
// }

        /* // Q.643. Maximum Average Subarray I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// double findMaxAverage(vector<int>& nums, int k) {
//         int count=0, index=0;
//         double maxavg=INT_MIN, sum=0;
//         for(int i=0;i<nums.size();i++){
//                 count++;
//                 sum+=nums[i];
//                 if(count==k){
//                    maxavg=max(maxavg,sum/k);
//                    sum-=nums[index++];
//                    count--;
//                 }
//         }
//         return maxavg;
// }
// int main(){
//         vector<int>nums = {1,12,-5,-6,50,3};
//         int k = 4;
//         // vector<int>nums = {-3,-5,-2,-8};
//         // int k = 2;
//         // vector<int>nums = {5};
//         // int k = 1;
//         cout<<findMaxAverage(nums,k);

// return 0 ;
// }

        /* // Q.394. Decode String // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string decodeString(string s) {
        
//     }
// int main(){
//         string s="3[a]2[bc]";
//         cout<<decodeString(s);
        
// return 0 ;
// }

        /* // Q..3986 Number of Elapsed Seconds Between Two Times // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int secondsBetweenTimes(string startTime, string endTime) {
//         int hr=0,minu=0,sec=0, startsum=0 , endsum=0;

//         hr=(startTime[0]-'0')*10+(startTime[1]-'0');
//         minu=(startTime[3]-'0')*10+(startTime[4]-'0');
//         sec=(startTime[6]-'0')*10+(startTime[7]-'0');
//         startsum=(hr*3600)+(minu*60)+sec;
        
//         hr=0,minu=0,sec=0;
//         hr=(endTime[0]-'0')*10+(endTime[1]-'0');
//         minu=(endTime[3]-'0')*10+(endTime[4]-'0');
//         sec=(endTime[6]-'0')*10+(endTime[7]-'0');
//         endsum=(hr*3600)+(minu*60)+sec;
        
//         return endsum-startsum;
//     }
// int main(){
//         // string startTime = "01:00:00", endTime = "01:00:25";
//         string  startTime = "12:34:56", endTime = "13:00:00";
//         cout<<secondsBetweenTimes(startTime,endTime);

// return 0 ;
// }

        /* // Q.1331. Rank Transform of an Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> arrayRankTransform(vector<int>& arr) {
//         vector<int> temp = arr;
//         sort(temp.begin(), temp.end());
//         unordered_map<int, int>rank;
//         int r = 1;
//         for (int x : temp){
//             if (rank.find(x) == rank.end()){
//                 rank[x] = r++;
//             }
//         }
//         for (int i = 0; i < arr.size(); i++) {
//             arr[i] = rank[arr[i]];
//         }
//         return arr;
// }
// int main(){
//         vector<int>arr = {40,10,20,30};
//         // vector<int>arr = {100,100,100};
//         vector<int>result=arrayRankTransform(arr);
//         for(auto k:result){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

                /* // Q.349. Intersection of Two Arrays   //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
//         vector<int>ans;
//         unordered_set<int>s1(nums1.begin(),nums1.end());
//         for(auto k:nums2){
//               if(s1.count(k)){
//                 ans.push_back(k);
//                 s1.erase(k);
//               }  
//         }        
//         return ans;
// }
// int main(){
//         // vector<int>nums1={1,2,2,1},nums2={2,2};
//         vector<int>nums1 = {4,9,5}, nums2 = {9,4,9,8,4};
//         vector<int>result=intersection(nums1,nums2);
//         for(auto k:result){
//              cout<<k<<" ";   
//         }

// return 0 ;
// }

        /* // Q.1979. Find Greatest Common Divisor of Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findGCD(vector<int>& nums) {
//         int minval=INT_MAX,maxval=INT_MIN;
//         for(int i=0;i<nums.size();i++){
//               minval=min(minval,nums[i]);  
//               maxval=max(maxval,nums[i]);  
//         }
//         int gcd=0;
//         for(int i=1;i<=minval;i++){
//              if(minval%i==0 && maxval%i==0){
//                  gcd=max(gcd,i);
//              }   
//         }
//         return gcd;
//     }
// int main(){
//         vector<int>nums={2,5,6,9,10};
//         // vector<int>nums={7,5,6,8,3};
//         // vector<int>nums={3,3};
//         cout<<findGCD(nums);

// return 0 ;
// }



/* ********************************************************* */
        /*      LINKED LIST      */
/* ********************************************************* */

        /* // Q.876. Middle of the Linked List // */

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

// ListNode* middleNode(ListNode* Head) {
//          int length=0;
//          ListNode *temp=Head;
//          while(temp!=NULL){
//                 length++;
//                 temp=temp->next;
//          }
//          int midindex=length/2;
//          temp=Head;
//          for(int i=0;i<midindex;i++){
//              temp=temp->next;
//          }

//         return temp;
//     }
// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(3);
//         ListNode *n4=new ListNode(4);
//         ListNode *n5=new ListNode(5);
//         ListNode *n6=new ListNode(6);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;
//         n5->next=n6;

//         ListNode *mid=middleNode(Head);

//         /* Print the linked List */
//         ListNode *temp=mid;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

        /* // Q.206. Reverse Linked List  //  */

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
// ListNode* reverseList(ListNode* Head) {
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

//         ListNode *start=reverseList(Head);

//         /* Print the linked List */
//         ListNode *temp=start;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

                /* // Q.234. Palindrome Linked List // */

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
// bool isPalindrome(ListNode* head) {
//         if(head->next==NULL){
//              return true;
//         }
//         int count=0;
//         ListNode *temp=head;
//         // count the length of list
//         while(temp!=NULL){
//                 count++;
//                 temp=temp->next;
//         }
//         count=count/2;
//         ListNode *curr=head;
//         ListNode *prev=NULL;
//         // find the mid of list
//         while(count--){
//              prev=curr;
//              curr=curr->next;   
//         }
//         //break the list into two halfs
//         prev->next=NULL;
//         temp=curr;
//         prev=NULL;
//         // Reverse the second half list
//         while(temp->next!=NULL){
//              temp=curr->next;
//              curr->next=prev;
//              prev=curr;
//              curr=temp;   
//         }
//        curr->next=prev;
//        // check the both list is equal or not
//        while(head!=NULL){
//            if(head->val!=curr->val){
//                 return false;
//            }
//            head=head->next;
//            curr=curr->next;
//        } 
//     return true;
//     }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(2);
//         ListNode *n4=new ListNode(1);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;

//         cout<<"It is Pallindrome - "<<isPalindrome(Head)<<endl;

//         /* Print the linked List */
//         ListNode *temp=Head;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

                /* // Q.21. Merge Two Sorted Lists // */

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
// ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
//         if(list1==NULL && list2==NULL)
//                 return NULL;
//         if(list1!=NULL && list2==NULL)
//               return list1;
//         else if(list1==NULL && list2!=NULL)
//               return list2;
//         ListNode dummy(0);
//         ListNode* Tail=&dummy; 
//         while(list1 != nullptr && list2 != nullptr) {
//              if(list1->val <= list2->val) {
//                  Tail->next = list1;
//                  list1 = list1->next;
//              } else {
//                  Tail->next = list2;
//                  list2 = list2->next;
//              }
//            Tail = Tail->next;
//         }
//         if(list1 != nullptr) 
//                 Tail->next = list1;
//         else 
//                 Tail->next = list2;

//       return dummy.next;
//     }
// int main(){
//         ListNode *Head1=new ListNode(1);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(4);
//         Head1->next=n2;
//         n2->next=n3;
        
//         ListNode *Head2=new ListNode(1);
//         ListNode *h2=new ListNode(3);
//         ListNode *h3=new ListNode(4);
//         Head2->next=h2;
//         h2->next=h3;

//         Head1=mergeTwoLists(Head1,Head2);

//         /* Print the linked List */
//         ListNode *temp=Head1;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }
// return 0 ;
// }

                /* // Q.83. Remove Duplicates from Sorted List  // */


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
//         ListNode* curr=head;
//         while(curr!=NULL && curr->next!=NULL){
//              if(curr->val==curr->next->val){
//                 ListNode *dup=curr->next;
//                 curr->next=curr->next->next;
//                 delete dup;        
//              }
//              else{
//                  curr=curr->next;
//                 }   
//         }

//      return head;
// }

// int main(){
//         ListNode *Head=new ListNode(1);
//         ListNode *n2=new ListNode(1);
//         ListNode *n3=new ListNode(2);
//         ListNode *n4=new ListNode(3);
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

                /* // Q.141. Linked List Cycle  // */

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
// bool hasCycle(ListNode *head) {
//         ListNode* slow=head;        
//         ListNode* fast=head;
//         while(fast!=NULL && fast->next!=NULL){
//               slow=slow->next;
//               fast=fast->next->next;
//               if(slow==fast){
//                 return true;
//               }  
//         }        
//         return false;
// }

// int main(){
//         ListNode *Head=new ListNode(3);
//         ListNode *n2=new ListNode(2);
//         ListNode *n3=new ListNode(0);
//         ListNode *n4=new ListNode(-4);
//         Head->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n2;  //Cycle from node 4 to 2

//         cout<<hasCycle(Head);

//         /* Print the linked List */
//         // ListNode *temp=Head;
//         // while(temp!=NULL){
//         //     cout<<temp->val<<" ";
//         //     temp=temp->next;
//         // }
// return 0 ;
// }

                /* // Q.1260. Shift 2D Grid  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
//         int m=grid[0].size(), n=grid.size();
//         while(k--){
//         int value=grid[0][0];
//         int pre;
//         for(int i=1;i<m*n;i++){
//                 int rowi=i/m;   
//                 int coli=i%m;
//                 pre=grid[rowi][coli];
//                 grid[rowi][coli]=value;
//                 value=pre;
//         }
//           grid[0][0]=value;
//         }
//         return grid;
// }
// int main(){
//         // vector<vector<int>>grid={{1,2,3},{4,5,6},{7,8,9}};
//         // int k=2;
//         vector<vector<int>>grid={{3,8,1,9},{19,7,2,5},{4,6,11,10},{12,0,21,13}};
//         int k=4;
//         vector<vector<int>>ans=shiftGrid(grid,k);
//         for(auto k:ans){
//                 for(auto a:k){
//                         cout<<a<<" ";
//                 }
//         }
// return 0 ;
// }

        /* // Q.844. Backspace String Compare // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool backspaceCompare(string s, string t) {
//         stack<char>st;
//         for(int i=0;i<s.size();i++){
//                if(s[i]=='#'){
//                   if(!st.empty())
//                     st.pop();    
//                }
//                else{
//                    st.push(s[i]);     
//                } 
//         }
//         s.clear();
//         while(!st.empty()){
//              s+=st.top();
//              st.pop();   
//         }
//         for(int i=0;i<t.size();i++){
//                if(t[i]=='#'){
//                   if(!st.empty())
//                      st.pop();    
//                }
//                else{
//                    st.push(t[i]);     
//                } 
//         }
//         t.clear();
//         while(!st.empty()){
//              t+=st.top();
//              st.pop();   
//         }
//         reverse(s.begin(),s.end());
//         reverse(t.begin(),t.end());
//         if(s==t){
//                 return true;
//         }
//         return false;
// }
// int main(){
//         // string s = "ab#c", t = "ad#c";
//         string s = "y#fo##f",t= "y#f#o##f";
//         cout<<backspaceCompare(s,t);

// return 0 ;
// }

        /* // Q.350. Intersection of Two Arrays II  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> intersect(vector<int>& nums1, vector<int>& nums2){
//         unordered_map<int,int>freq;
//         for(auto x:nums2){
//             freq[x]++;
//         }
//         vector<int>ans;
//         for(auto k:nums1){
//               if(freq[k]>0){
//                 ans.push_back(k);
//                 freq[k]--;
//               }
//         }
//    return ans; 
// }
// int main(){
//         vector<int>nums1 = {1,2,2,1}, nums2 = {2,2};
//         // vector<int>nums1 = {4,9,5}, nums2 = {9,4,9,8,4};
//         vector<int>ans=intersect(nums1,nums2);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

                /* // Q.1122. Relative Sort Array // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
//          unordered_map<int,int>freq;
//          vector<int>ans(arr1.size(),0);
//          for(auto a:arr1){
//                 freq[a]++;
//          }
//          int j=0;
//          for(int i=0;i<arr2.size();i++){
//                 while(freq[arr2[i]]--){
//                       ans[j++]=arr2[i];
//                 }
//                 freq.erase(arr2[i]);
//          }
//          int index=j;
//          for(auto it=freq.begin();it!=freq.end();it++){
//                  while(it->second--){
//                          ans[j++]=it->first;  
//                         }
//                 }
//         sort(ans.begin()+index,ans.end());
//         return ans;
//     }
// int main(){
//         // vector<int>arr1 = {2,3,1,3,2,4,6,7,9,2,19}, arr2 = {2,1,4,3,9,6};
//         vector<int>arr1 = {28,6,22,8,44,17}, arr2 = {22,28,8,6};
//         vector<int>ans=relativeSortArray(arr1,arr2);
//         for(auto a:ans){
//                 cout<<a<<" ";
//         }
// return 0 ;
// }

                /* // Q.1394. Find Lucky Integer in an Array // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findLucky(vector<int>& arr) {
//        unordered_map<int,int>freq;
//        for(auto a:arr){
//          freq[a]++;
//        } 
//        int lucky=0;
//        for(auto i=freq.begin();i!=freq.end();i++){
//              if(i->first==i->second){
//                 lucky=max(lucky,i->first);
//              }   
//        }
//        return lucky!=0 ? lucky : -1;
// }
// int main(){
//         // vector<int>arr = {2,2,3,4};
//         vector<int>arr = {2,2,2,3,3};
//         cout<<findLucky(arr);

// return 0 ;
// }


                /* // Q.228. Summary Ranges // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<string> summaryRanges(vector<int>& nums) {
//         vector<string>ans;
//         int n=nums.size();        
//         for(int i=0;i<n;i++){
//             int start=nums[i];
//             while(i+1<n && nums[i]+1==nums[i+1])        
//                 i++;
            
//             if(start==nums[i]){
//                 ans.push_back(to_string(start));
//             }
//             else{
//                 ans.push_back(to_string(start) + "->" + to_string(nums[i]));
//             }    
//         }
//         return ans;
//     }
// int main(){
//         // vector<int>nums = {0,1,2,4,5,7};
//         vector<int>nums = {0,2,3,4,6,8,9};
//         vector<string>ans=summaryRanges(nums);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

                /* // Q.2243. Calculate Digit Sum of a String //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string digitSum(string s, int k) {
//         string s1;
//         int sum=0;
//         while(s.size()>k){
//             int count=0;    
//             for(int i=0;i<s.size();i++){
//                 count++;
//                 sum+=(s[i]-'0'); 
//                 if(count==k || i==s.size()-1){
//                     s1+=to_string(sum);
//                     count=0;
//                     sum=0;    
//                 }
//             }
//             s=s1;        
//             s1.clear();
//         }
//     return s;
// }
// int main(){
//         string s = "11111222223";
//         // string s = "00000000";
//         int k = 3;
//         cout<<digitSum(s,k);

// return 0 ;
// }


        /* // Q.160. Intersection of Two Linked Lists // */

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
// ListNode *getIntersectionNode(ListNode *head1, ListNode *head2) {
//         int l1=0,  l2=0;
//         ListNode* curr=head1;
//         while(curr && curr->next){
//                 l1+=1;
//                 curr=curr->next;
//         }
//         curr=head2;
//         while(curr && curr->next){
//                 l2+=1;
//                 curr=curr->next;
//         }
//         ListNode* curr1=head1;
//         ListNode* curr2=head2;
//         int count;
//         if(l1>l2){
//             count=l1-l2;
//             while(count--){
//                 curr1=curr1->next;
//             }    
//         }
//         else{
//             count=l2-l1;
//             while(count--){
//                 curr2=curr2->next;
//             }
//         }
//         while(curr1!=curr2){
//               curr1=curr1->next;  
//               curr2=curr2->next;  
//         }
//         return curr2;   
//     }
// int main(){
//         ListNode *Head1=new ListNode(1);
//         ListNode *n2=new ListNode(9);
//         ListNode *n3=new ListNode(1);
//         ListNode *n4=new ListNode(2);
//         ListNode *n5=new ListNode(4);
//         Head1->next=n2;
//         n2->next=n3;
//         n3->next=n4;
//         n4->next=n5;

//         ListNode *Head2=new ListNode(3);
//         Head2->next=n4;

//         Head1=getIntersectionNode(Head1,Head2);
//         /* Print the linked List */
//         ListNode *temp=Head1;
//         while(temp!=NULL){
//             cout<<temp->val<<" ";
//             temp=temp->next;
//         }


// return 0 ;
// }

                /* // Q.3536. Maximum Product of Two Digits // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxProduct(int n) {
//         string s=to_string(n);
//         sort(s.begin(),s.end(),greater<char>());
//         int ans=(s[0]-'0')*(s[1]-'0');        
//      return ans;
//         }
// int main(){
//         int n=124;
//         cout<<maxProduct(n);

// return 0 ;
// }


                /* // Q.2733. Neither Minimum nor Maximum // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findNonMinOrMax(vector<int>& nums) {
//         int minval=INT_MAX,maxval=INT_MIN;
//         for(int i=0;i<nums.size();i++){
//             maxval=max(maxval,nums[i]);
//             minval=min(minval,nums[i]);
//         }
//         for(int i=0;i<nums.size();i++){
//               if(nums[i]!=maxval && nums[i]!=minval){
//                  return nums[i];
//               }  
//         }
//         return  -1;
//     }
// int main(){
//         // vector<int>nums={3,2,1,4};
//         vector<int>nums={2,1,3};
//         cout<<findNonMinOrMax(nums);

// return 0 ;
// }

        /* // Q.628. Maximum Product of Three Numbers // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maximumProduct(vector<int>& nums) {
//         int n=nums.size();
//         sort(nums.begin(),nums.end());
//         return max(nums[0]*nums[1]*nums[n-1],nums[n-1]*nums[n-2]*nums[n-3]);
// }
// int main(){
//         // vector<int>nums={1,2,3};
//         vector<int>nums={1,2,3,4};
//         // vector<int>nums={-100,-98,-1,2,3,4};
//         cout<<maximumProduct(nums);

// return 0 ;
// }

                /* // Q.1464. Maximum Product of Two Elements in an Array // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxProduct(vector<int>& nums) {
//         int n=nums.size();
//         sort(nums.begin(),nums.end());
//         return (nums[n-1]-1)*(nums[n-2]-1);
// }
// int main(){
//         vector<int>nums={1,5,4,5};
//         // vector<int>nums={3,7};
//         cout<<maxProduct(nums);

// return 0 ;
// }

                /* // Q.2108. Find First Palindromic String in the Array // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string firstPalindrome(vector<string>& words) {
//         for(auto s:words){
//              int left=0;
//              int right=s.size()-1;
//              bool pallindrome=true;
//              while(left<right){
//              if(s[left]!=s[right]){
//                    pallindrome=false;
//                    break;
//                 }   
//                 left++;
//                 right--; 
//              }
//              if(pallindrome){
//                   return s; 
//             }
//         }
//        return "";         
// }
// int main(){
//         vector<string>words = {"abc","car","ada","racecar","cool"};
//         // vector<string>words = {"notapalindrome","racecar"};
//         cout<<firstPalindrome(words);

// return 0 ;
// }


        /* // Q.263. Ugly Number  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isUgly(int n) {
//         if(n<=0)
//             return false;
//         while(n%2==0){
//               n/=2;  
//         } 
//         while(n%3==0){
//               n/=3;  
//         } 
//         while(n%5==0){
//               n/=5;  
//         } 
//         return n==1;
// }
// int main(){
//         int n=14;
//         cout<<isUgly(n);

// return 0 ;
// }


                /* // Q.434. Number of Segments in a String  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countSegments(string s) {
//         int count=0;
//         for(int i=0;i<s.size();i++){
//                 if(s[i]!=' ' && (i==0 || s[i-1]==' ')){
//                         count++;
//                 }
//         }
//         return count;
// }
// int main(){
//         string s = "Hello, my name is John";
//         // string s = "Hello";
//         cout<<countSegments(s);

// return 0 ;
// }

                /* // Q.507. Perfect Number // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool checkPerfectNumber(int num) {
//         if(num<=0){
//                 return false;
//         }
//         int sum=0;
//         for(int i=1;i<=num/2;i++){
//                if(num%i==0){
//                    sum+=i;     
//                } 
//         }
//         return num==sum;
//     }
// int main(){
//         int num=1;
//         cout<<checkPerfectNumber(num);

// return 0 ;
// }

                /* // Q.680. Valid Palindrome II // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool validPalindrome(string s) {

        
// }
// int main(){
//         string s = "abca";
//         cout<<validPalindrome(s);

// return 0 ;
// }
        

        /* // Q.3014. Minimum Number of Pushes to Type Word I // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumPushes(string word) {
//         int ans=0;
//         for(int i=0;i<word.size();i++){
//                 ans+=(i/8)+1;
//         }
//         return ans;
//     }
// int main(){
//         // string word="abcde";
//         string word="xycdefghij";
//         cout<<minimumPushes(word);

// return 0 ;
// }

                /* // Q.219. Contains Duplicate II // */
        
// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool containsNearbyDuplicate(vector<int>& nums, int k) {
//         unordered_map<int, int> mp;
//         for (int i = 0; i < nums.size(); i++) {
//             if (mp.find(nums[i]) != mp.end()) {
//                 if (i - mp[nums[i]] <= k)
//                     return true;
//             }
//             mp[nums[i]] = i;
//         }

//         return false;
// }
// int main(){
//         // vector<int>nums={1,0,1,1};
//         vector<int>nums={1,2,3,1,2,3};
//         int k=2;
//         cout<<containsNearbyDuplicate(nums,k);

// return 0 ;
// }

                /* // Q.682. Baseball Game  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int calPoints(vector<string>& operations) {
//         stack<int>st;
//         for(int i=0;i<operations.size();i++){
//               if(operations[i]=="C" && !st.empty()){
//                       st.pop();  
//               }
//               else if(operations[i]=="D" && st.size()>=1){
//                  st.push(st.top()*2);
//               }
//               else if(operations[i]=="+" && st.size()>=2){
//                    int first=st.top();
//                    st.pop();
//                    int second=st.top();
//                    int sum=first+second;
//                    st.push(first);
//                    st.push(sum);                      
//               }  
//               else{
//                 int value=stoi(operations[i]);
//                   st.push(value);      
//               }
//         }
//         if(st.empty()){
//                return 0; 
//         }
//         int ans=0;
//         while(!st.empty()){
//             ans+=st.top();
//             st.pop();    
//         }
//         return ans;
//     }
// int main(){
//         vector<string>ops = {"5","2","C","D","+"};
//         // vector<string>ops = {"5","-2","4","C","D","9","+","+"};
//         // vector<string>ops = {"1","C"};
//         cout<<calPoints(ops);
// return 0 ;
// }

                /* // Q.4006  Maximize Pair Strength Using GCD  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// long long gcd(long long a, long long b) {
//     while (b != 0) {
//         long long temp = b;
//         b = a % b;
//         a = temp;
//     }
//     return a;
// }
// long long maxPairStrength(vector<int>& nums) {
//     int n = nums.size();
//     long long ans = 0;
//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             long long a = nums[i];
//             long long b = nums[j];
//             long long g = gcd(a, b);
//             long long strength = (a * b) / (g * g);
//             ans = max(ans, strength);
//         }
//     }
//     return ans;
// }

// int main(){
//         vector<int>nums={2,3,5};
//         cout<<maxPairStrength(nums);

// return 0 ;
// }

                /* // Q.697. Degree of an Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findShortestSubArray(vector<int>& nums) {
//     unordered_map<int,int> freq;
//     unordered_map<int,int> first;
//     unordered_map<int,int> last;
//     int degree = 0;
//     for(int i = 0; i < nums.size(); i++) {
//         freq[nums[i]]++;
//         if(first.find(nums[i]) == first.end()) {
//             first[nums[i]] = i;
//         }
//         last[nums[i]] = i;
//         degree = max(degree, freq[nums[i]]);
//     }
//     int ans = nums.size();
//     for(auto x : freq) {
//         if(x.second == degree) {
//             ans = min(ans, last[x.first] - first[x.first] + 1);
//         }
//     }
//     return ans;
// }
// int main(){
//         vector<int>nums={1,2,2,3,1};
//         cout<<findShortestSubArray(nums);

// return 0 ;
// }

                /* // Q.2073. Time Needed to Buy Tickets  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int timeRequiredToBuy(vector<int>& tickets, int k) {
//         queue<int>q;
//         for(int i=0;i<tickets.size();i++){
//                 q.push(i);
//         }
//         int time=0;
//         while(tickets[k]!=0){
//             tickets[q.front()]--;
//             if(tickets[q.front()]){
//                 q.push(q.front());
//             }
//             q.pop();
//             time++;
//         }
//         return time;
// }
// int main(){
//         vector<int>tickets={2,3,2};
//         int k=2;
//         cout<<timeRequiredToBuy(tickets,k);
        
// return 0 ;
// }

        /* // Q.232. Implement Queue using Stacks // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class MyQueue {
//     stack<int>s1;
//     stack<int>s2;
//     public:
//     MyQueue() {
         
//     } 
//     void push(int x) {
//         s1.push(x);
//     }
//     int pop() {
//         if(!s2.empty()){
//               int element=s2.top();
//               s2.pop();
//               return element;  
//         }
//         else{
//                while(!s1.empty()){
//                   s2.push(s1.top());
//                   s1.pop();
//                }
//               int element=s2.top();
//               s2.pop();
//               return element;  
//         }
//     }
//     int peek() {
//         if(empty()){
//              return 0;   
//         }
//         if(!s2.empty()){
//              return s2.top();
//         }
//         else{
//                while(!s1.empty()){
//                  s2.push(s1.top());
//                  s1.pop();
//                }
//               return s2.top();
//         }
//     }
//     bool empty() {
//         return s1.empty() && s2.empty();   
//     }
// };

// int main(){
//         MyQueue q;
//         q.push(4);
//         q.push(5);
//         q.push(7);
//         cout<<q.pop()<<endl;
//         q.push(9);
//         cout<<q.peek()<<endl;
//         cout<<q.empty()<<endl;

// return 0 ;
// }

        /* // Q.3345. Smallest Divisible Digit Product I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int smallestNumber(int n, int t) {
//      while (true) {
//         int temp = n;
//         int product = 1;
//         while (temp > 0) {
//             product *= (temp % 10);
//             temp /= 10;
//         }
//         if (product % t == 0)
//             return n;
//         n++;
//     }
// }
// int main(){
//        int n=15,t=3;
//        cout<<smallestNumber(n,t); 

// return 0 ;
// }

        /* // 225. Implement Stack using Queues  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// class MyStack {
//         queue<int>q1;
//         queue<int>q2;
//         public:
//     MyStack() {
         
//     }    
//     void push(int x) {
//         if(empty()){
//            q1.push(x);
//         }
//         else if(q1.empty()){
//            q2.push(x);
//         }
//         else{
//            q1.push(x);    
//         }
//     }
//     int pop() {
//          if (empty()){
//             return 0;      
//          }  
//          else if(q1.empty()){
//             while(q2.size()>1){
//                 q1.push(q2.front());
//                 q2.pop();
//             }
//             int element=q2.front();
//             q2.pop();
//             return element;    
//          }
//          else{
//              while(q1.size()>1){
//                 q2.push(q1.front());
//                 q1.pop();
//              }
//              int element=q1.front();
//              q1.pop();
//              return element;   
//          }
//     }
//     int top() {
//        if (empty()){
//             return 0;      
//         }
//         else if(q1.empty()){
//             while(q2.size()>1){
//                 q1.push(q2.front());
//                 q2.pop();
//             }
//             int element=q2.front();
//             q1.push(q2.front());
//             q2.pop();
//             return element;    
//          }
//          else{
//              while(q1.size()>1){
//                 q2.push(q1.front());
//                 q1.pop();
//             }
//              int element=q1.front();
//              q2.push(q1.front());
//              q1.pop();
//              return element;   
//          }

//     }
//     bool empty() {
//         return q1.empty() && q2.empty();
//     }
// };
// int main(){
//         MyStack s;
//         s.push(3);
//         s.push(5);
//         s.push(2);
//         cout<<endl<<s.top();
//         s.push(7);
//         s.push(9);
//         cout<<endl<<s.pop();
//         cout<<endl<<s.top();

// return 0 ;
// }

        /* // Q.2996. Smallest Missing Integer Greater Than Sequential Prefix Sum // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int missingInteger(vector<int>& nums) {
//         int sum=nums[0];
//         for(int i=1;i<nums.size();i++){
//                 if(nums[i]==nums[i-1]+1){
//                         sum+=nums[i];
//                 }
//                 else
//                    break;
//         }
//         unordered_set<int>st;
//         for(auto x:nums){
//                st.insert(x); 
//         }
//         while(st.find(sum) != st.end()){
//              sum++;   
//         }

//         return sum;
// }
// int main(){
//         vector<int>nums={1,2,3,2,5};
//         // vector<int>nums={3,4,5,1,12,14,13};
//         cout<<missingInteger(nums);

// return 0 ;
// }


        /* // Q.412. Fizz Buzz  // */

// #

                /* // Q.387. First Unique Character in a String // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int firstUniqChar(string s) {
//         unordered_map<char,int>freq;
//         for(auto x:s){
//               freq[x]++;  
//         }
//         for(int i=0;i<s.size();i++){
//               if(freq[s[i]]==1){
//                    return i;              
//               }  
//         }
//        return -1; 
// }
// int main(){
//         string s="leetcode";
//         // string s="aabb";
//         cout<<firstUniqChar(s);

// return 0 ;
// }

                /* // Q.492. Construct the Rectangle // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> constructRectangle(int area) {
//          int start=sqrt(area);
//          for(int w=start;w>=1;w--){
//              if(area%w==0){
//                 int l=area/w;
//                    return {l,w};
//              } 
//          }
//         return {};        
// }
// int main(){
//        int area=37;
//        vector<int>ans=constructRectangle(area);
//        for(auto k:ans){
//            cout<<k<<" ";
//        } 

// return 0 ;
// }

                /* // Q.520. Detect Capital  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool detectCapitalUse(string word) {
//         int count=0;
//         int n=word.size();
//         for(int i=1;i<n;i++){
//             if(islower(word[i])){
//                 count++;
//             }
//         }
//         if(isupper(word[0]) && (count==0 || count==n-1)){
//                 return true;
//         }
//         else if(islower(word[0]) && count==n-1){
//                 return true;
//         }
//         else{
//              return false;
//         }        
// }
// int main(){
// //      string word="USA";
//      string word="leetcode";
//      cout<<detectCapitalUse(word);

// return 0 ;
// }

        /* // Q. Elevator Requests I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int elevatorRequests(int n, vector<int>& requests) {
//         int count=requests[0]-0;
//         for(int i=1;i<requests.size();i++){
//               count+=abs(requests[i]-requests[i-1]);  
//         }
//         return count;
//     }
// int main(){
//         vector<int>requests = {2,1,4,3};
//         int n = 5;
//         cout<<elevatorRequests(n,requests);

// return 0 ;
// }

        /* // Q.4025 Nearest Available Drone // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int nearestDrone(vector<vector<int>>& drones, vector<int>& target) {
//        int minindex=-1;
//        int mindis=INT_MAX;
//        for(int i=0;i<drones.size();i++){
//            int dis=abs(drones[i][0]-target[0])+
//                    abs(drones[i][1]-target[1]);
//            if(dis<=drones[i][2]){
//                 if(dis<mindis){
//                         mindis=dis;
//                         minindex=i;
//                 }
//            }
//        }
//        return minindex;
    
// }
// int main(){
//         // vector<vector<int>>drones={{0,0,2},{2,2,9}};
//         vector<vector<int>>drones={{2,1,5},{4,4,5},{6,6,8}};
//         vector<int>target={5,5};
//         cout<<nearestDrone(drones,target);

// return 0 ;
// }

        /* // Q.168. Excel Sheet Column Title // */
        
// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string convertToTitle(int columnNumber) {
//         string ans = "";
//         while (columnNumber > 0) {
//             columnNumber--;
//             int rem = columnNumber % 26;
//             ans += char('A' + rem);
//             columnNumber /= 26;
//         }
//         reverse(ans.begin(), ans.end());
//         return ans;
// }
// int main(){
//         int columnNumber =28;
//         cout<<convertToTitle(columnNumber);

// return 0 ;
// }

        /* // Q.3471. Find the Largest Almost Missing Integer // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int largestInteger(vector<int>& nums, int k) {
//        int n=nums.size();
//        vector<int>freq(51,0);
//        for(auto x:nums){
//               freq[x]++;  
//        } 
//        int ans=-1;
//        if(k==1){
//          for (int x : nums) {
//             if (freq[x] == 1) {
//                 ans = max(ans, x);
//             }
//          }
//          return ans;
//        }
//        if(k==n){
//           for(auto x:nums){
//                 ans=max(ans,x);   
//           }
//           return ans;
//        }
//        if(freq[nums[0]]==1){
//           ans=max(ans,nums[0]);
//        }
//        if(freq[nums[n-1]]==1){
//            ans=max(ans,nums[n-1]);         
//        }
//     return ans;
// }
// int main(){
//         int k=3;
//         vector<int>nums={3,9,2,1,7};
//         // int k=1;
//         // vector<int>nums={3,1,7,10,0};
//         cout<<largestInteger(nums,k);

// return 0 ;
// }

                /* // Q.171. Excel Sheet Column Number  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int titleToNumber(string columnTitle) {
//        int ans = 0;
//         for (char ch : columnTitle) {
//             ans = ans * 26 + (ch - 'A' + 1);
//         }
//         return ans; 
//     }
// int main(){
//         string columnTitle = "A";
//         cout<<titleToNumber(columnTitle);

// return 0 ;
// }

                /* // Q.3069. Distribute Elements Into Two Arrays I  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> resultArray(vector<int>& nums) {
//         vector<int>arr1;
//         vector<int>arr2;
//         arr1.push_back(nums[0]);
//         arr2.push_back(nums[1]);
//         for(int i=2;i<nums.size();i++){
//               if(arr1[arr1.size()-1]>arr2[arr2.size()-1]){
//                  arr1.push_back(nums[i]);
//               }  
//               else{
//                 arr2.push_back(nums[i]);
//               }
//         }
//         arr1.insert(arr1.end(),arr2.begin(),arr2.end());
//       return arr1;  
// }
// int main(){
//         vector<int>nums={2,1,3};
//         // vector<int>nums={5,4,3,8};
//         vector<int>ans=resultArray(nums);
//         for(auto k:ans){
//             cout<<k<<" ";
//         }
// return 0 ;
// }

                /* // Q.441. Arranging Coins  // */
        
// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int arrangeCoins(int n) {
//         int row = 1;
//         int count = 0;
//         while (n >= row) {
//             n -= row;
//             count++;
//             row++;
//         }
//         return count; 
// }
// int main(){
//         int n=5;
//         cout<<arrangeCoins(n);

// return 0 ;
// }

                /* // Q.3622. Check Divisibility by Digit Sum and Product  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool checkDivisibility(int n) {
//         int m=n;
//         int sum=0,pd=1;
//         while(n>0){
//            int last=n%10;
//            sum+=last;
//            pd*=last;
//            n/=10;
//         }
//         if(m%(sum+pd)==0){
//               return true;  
//         }
//     return false;        
// }
// int main(){
//         int n=99;
//         cout<<checkDivisibility(n);

// return 0 ;
// }


                /* // Q.4029 Check ASCII Palindromic // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isPalindromic(string s) {
//         string binary = "";
//         for (char ch : s) {
//             int x = ch;
//             for (int i = 7; i >= 0; i--) {
//                 binary += ((x >> i) & 1) + '0';
//             }
//         }
//         int left = 0, right = binary.size() - 1;
//         while (left < right) {
//             if (binary[left] != binary[right])
//                 return false;
//             left++;
//             right--;
//         }

//         return true;

// }
// int main(){
//         // string s="ff";
//         string s="leet";
//         cout<<isPalindromic(s);

// return 0 ;
// }

                /* // Q.1927. Sum Game // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool sumGame(string num) {
//         int leftsum=0,rightsum=0;
//         int leftq=0,rightq=0;
//         int n=num.size();
//         for(int i=0;i<n/2;i++){
//               if(num[i]=='?'){
//                 leftq++;
//               }  
//               else{
//                  leftsum+=(num[i]-'0');
//               }
//         }
//         for(int i=n/2;i<n;i++){
//               if(num[i]=='?'){
//                 rightq++;
//               }  
//               else{
//                  rightsum+=(num[i]-'0');
//               }
//         }
//         int diff=leftsum-rightsum;
//         int qdiff=leftq-rightq;
//         return 2 * diff + 9 * qdiff != 0;

// }
// int main(){
//         // string num="5023";
//         string num="25??";
//         cout<<sumGame(num);

// return 0 ;
// }

        /* // Q.3718. Smallest Missing Multiple of K  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int missingMultiple(vector<int>& nums, int k) {
//         unordered_set<int>s1;
//         for(auto x:nums){
//                s1.insert(x); 
//         }
//         int m=k;
//         while(s1.find(m)!=s1.end()){
//                 m+=k;
//         }
//       return m;  
// }
// int main(){
//         vector<int>nums={8,2,3,4,6};
//         int k=2;
//         cout<<missingMultiple(nums,k);

// return 0 ;
// }

        /* // Q.1002. Find Common Characters  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<string> commonChars(vector<string>& words) {
//         vector<int>min_counts(26,0);
//         for(auto ch:words[0]){
//              min_counts[ch-'a']++;   
//         }
//         for(int i=1;i<words.size();i++){
//              vector<int>curr_count(26,0);
//              for(auto ch:words[i]){
//                 curr_count[ch-'a']++;
//              }   
//              for(int j=0;j<26;j++){
//                 min_counts[j]=min(min_counts[j],curr_count[j]);
//              }
//         }
//         vector<string>ans;
//         for(int i=0;i<26;i++){
//               while(min_counts[i]>0){
//                 ans.push_back(string(1,i+'a'));
//                 min_counts[i]--;
//               }  
//         }
//      return ans;

// }
// int main(){
//         // vector<string>words={"bella","label","roller"};
//         vector<string>words={"cool","lock","cook"};
//         vector<string>ans=commonChars(words);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

        /* // Q.405. Convert a Number to Hexadecimal // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string toHex(int num) {
//     if (num == 0) 
//         return "0";
//     string hexChars = "0123456789abcdef";
//     string s;
//     unsigned int n = num; 
//     cout<<n<<endl;
//     while (n > 0) {
//         int last = n % 16;          
//         s += hexChars[last];        
//         n /= 16;
//     }    
//     reverse(s.begin(), s.end());
//     return s;  
// }
// int main(){
//         int num=26;
//         // int num=-1;
//         cout<<toHex(num);

// return 0 ;
// }


                /* // Q>506. Relative Ranks  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<string> findRelativeRanks(vector<int>& score) {
//         vector<int>temp=score;
//         sort(temp.rbegin(),temp.rend());
//         unordered_map<int,string>freq;
//         for(int i=0;i<temp.size();i++){
//                 if(i==0){
//                         freq[temp[i]]="Gold Medal";   
//                 }
//                 else if(i==1){
//                         freq[temp[i]]="Silver Medal";   
//                 }
//                 else if(i==2){
//                         freq[temp[i]]="Bronze Medal";  
//                 }
//                 else{
//                         freq[temp[i]]=to_string(i+1);    
//                 }
//         }  
//         vector<string>ans;
//         for(auto k:score){
//               ans.push_back(freq[k]);  
//         }
//     return ans;
// }
// int main(){
//        vector<int>score={5,4,3,2,1};
// //        vector<int>score={10,3,8,9,4};
//        vector<string>ans=findRelativeRanks(score);   
//        for(auto k:ans){
//               cout<<k<<" ";  
//         }
// return 0 ;
// }


                /* // Q.1185. Day of the Week  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string dayOfTheWeek(int day, int month, int year) {
//         vector<string> week = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
//         int daysInMonth[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
//         auto isLeap = [&](int y){
//             return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
//         };
//         long long days = 0;

//         for(int y=1971; y<year; y++){
//             days += isLeap(y) ? 366 : 365;
//         }
//         for(int m=1; m<month; m++){
//             if(m == 2 && isLeap(year)) days += 29;
//             else days += daysInMonth[m-1];
//         }
//         days += day - 1;
//         return week[(days + 5) % 7];
        
// }
// int main(){
//         // int day = 31, month = 8, year = 2019;
//         int day = 18, month = 7, year = 1999;
//         cout<<dayOfTheWeek(day,month,year);
// return 0 ;
// }

        /* // Q.4038 Count Integers Appearing in a Single Block  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countSpecialIntegers(vector<int>& nums) {
//       set<int> seen;
//       set<int> notSpecial;
//       for (int i = 0; i < nums.size(); i++) {
//          if (seen.count(nums[i]) && nums[i] != nums[i - 1]) {
//              notSpecial.insert(nums[i]);
//          }
   
//          seen.insert(nums[i]);
//       }
      
//     return seen.size() - notSpecial.size();
// }
// int main(){
//         // vector<int>nums={1,2,2,1};
//         vector<int>nums={3,3,1,2,2,1};
//         cout<<countSpecialIntegers(nums);

// return 0 ;
// }

        /* // Q.551. Student Attendance Record I // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool checkRecord(string s) {
//         int cntA = 0;
//         for (char c : s) {
//             if (c == 'A') 
//                 cntA++;
//         }
//         if (cntA >= 2) 
//                 return false;
    
//         for (int i = 0; i + 2 < s.size(); i++) {
//             if (s[i] == 'L' && s[i+1] == 'L' && s[i+2] == 'L') {
//                 return false;
//             }
//         }
//     return true;
// }
// int main(){
//         string s="LALL";
//         cout<<checkRecord(s);

// return 0 ;
// }


        /* // Q.3875. Construct Uniform Parity Array I  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool uniformArray(vector<int>& nums1) {
//         int n=nums1.size();
//         int count=0;
//         for(auto k:nums1){
//               if(k%2!=0)
//                    count++;      
//         }
//         if(count==0 || count==n || count<n){
//                 return true;
//         }
//         return false;
// }
// int main(){
//         vector<int>nums1={2,3};
//         // vector<int>nums1={4,6};
//         cout<<uniformArray(nums1);

// return 0 ;
// }

                /* // Q.1380. Lucky Numbers in a Matrix // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> luckyNumbers(vector<vector<int>>& matrix) {
//         vector<int>row;
//         vector<int>col;
//         int minv=INT_MAX,maxv=INT_MIN;
//         for(int r=0;r<matrix.size();r++){
//              for(int c=0;c<matrix[r].size();c++){
//                  minv=min(minv,matrix[r][c]);
//              }   
//              row.push_back(minv);
//              minv=INT_MAX;
//         }
//         for(int c=0;c<matrix[0].size();c++){
//              for(int r=0;r<matrix.size();r++){
//                  maxv=max(maxv,matrix[r][c]);
//              }   
//              col.push_back(maxv);
//              maxv=INT_MIN;
//         }
//         vector<int> ans;
//         for (int i = 0; i <matrix.size(); i++) {
//             for (int j = 0; j < matrix[i].size(); j++) {
//                 if (matrix[i][j] == row[i] && matrix[i][j] == col[j]) {
//                     ans.push_back(matrix[i][j]);
//                 }
//             }
//         }
//          return ans;
        
// }
// int main(){
//         vector<vector<int>>matrix = {{3,7,8},{9,11,13},{15,16,17}};
//         // vector<vector<int>>matrix = {{1,10,4,2},{9,3,8,7},{15,16,17,12}};
//         vector<int>ans=luckyNumbers(matrix);
//         cout<<ans[0];
// return 0 ;
// }

        /* // Q.3903. Smallest Stable Index I // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int firstStableIndex(vector<int>& nums, int k) {
//         int n=nums.size();
//         vector<int>largest;
//         vector<int>smallest;
//         int minv=INT_MAX;
//         int maxv=INT_MIN;
//         for(auto k:nums){
//              maxv=max(k,maxv);  
//              largest.push_back(maxv);
//         }
//         for(int i=n-1;i>=0;i--){
//              minv=min(nums[i],minv);   
//              smallest.push_back(minv);  
//         }
//         reverse(smallest.begin(),smallest.end());
//         for(int i=0;i<n;i++){
//              if((largest[i]-smallest[i])<=k){
//                 return i;
//              }   
//         }
//         return -1;
// }
// int main(){
//         vector<int>nums={5,0,1,4};
//         int k=3;
//         // vector<int>nums={3,2,1};
//         // int k=1;
//         cout<<firstStableIndex(nums,k);

// return 0 ;
// }

         /* // Q.4043. Count Rotations With Exactly K Equal Adjacent Pairs // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countRotations(string s, int k) {
//     int n = s.size();
//     int ans = 0;
//     string doubled = s + s;

//     for (int start = 0; start < n; start++) {
//         int count = 0;
//         for (int j = start; j < start + n - 1; j++) {
//             if (doubled[j] == doubled[j+1]) count++;
//         }
//         if (count == k) ans++;
//     }
//     return ans;
// }
// int main(){
//         string s = "aab";
//         // string s = "abca";
//         int k = 1;
//         cout<<countRotations(s,k);

// return 0 ;
// }


        /* // Q.3870. Count Commas in Range  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int countCommas(int n) {
//         if(n<1000){
//              return 0;
//         }
//         int count=n-999;
//         return count;
// }
// int main(){
//         // int n=1002;
//         int n=998;
//         cout<<countCommas(n);

// return 0 ;
// }


                /* // Q.561. Array Partition  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int arrayPairSum(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
//         int sum=0;
//         for(int i=0;i<nums.size();i+=2){
//             sum+=nums[i];
//         }
//         return sum;

// }
// int main(){
//         // vector<int>nums={1,4,3,2};
//         vector<int>nums={6,2,6,5,1,2};
//         cout<<arrayPairSum(nums);

// return 0 ;
// }

        /* // Q.448. Find All Numbers Disappeared in an Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> findDisappearedNumbers(vector<int>& nums) {  
//         vector<int>store(nums.size(),0);
//         for(int i=0;i<nums.size();i++){
//                store[nums[i]-1]=nums[i]; 
//         }
//         nums.clear();
//         for(int i=0;i<store.size();i++){
//                 if(store[i]==0)
//                    nums.push_back(i+1);
//         }
//         return nums;
//     }
// int main(){
//         // vector<int>nums={4,3,2,7,8,2,3,1};
//         vector<int>nums={1,1};
//         vector<int>ans=findDisappearedNumbers(nums);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }


        /* // Q.496. Next Greater Element I // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
//         unordered_map<int,int>freq;
//         stack<int>s;
//         for(auto k:nums2){
//                while(!s.empty() && k>s.top()){
//                   freq[s.top()]=k;
//                   s.pop();
//                }
//                s.push(k);
//         }
//         while(!s.empty()){
//              freq[s.top()]=-1;
//              s.pop();   
//         }
//         vector<int>num;
//         for(auto k:nums1){
//             num.push_back(freq[k]);
//         }
// return num;

// }
// int main(){
//         vector<int>nums1 = {4,1,2}, nums2 = {1,3,4,2};
//         vector<int>ans=nextGreaterElement(nums1,nums2);
//         for(auto k:ans)
//                 cout<<k<<" ";
// return 0 ;
// }

        /* // Q.3483. Unique 3-Digit Even Numbers  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int totalNumbers(vector<int>& digits) {
//         unordered_set<int>st;
//         int n=digits.size();
//         int num=0;   
//         for(int h=0;h<n;h++){
//               for(int t=0;t<n;t++){
//                  for(int u=0;u<n;u++){
//                       if(h==t || t==u || u==h)
//                          continue;  
//                       num=digits[h]*100+digits[t]*10+digits[u];
//                       if(num>99 && num%2==0){
//                          st.insert(num);
//                       }  
//                  }
//               }  
//         }
//         return st.size();
// }
// int main(){
//         vector<int>digits={1,2,3,4};
//         cout<<totalNumbers(digits);

// return 0 ;
// }


           /* // Q.4048 Count Values With Equally Spaced Occurrences I   // */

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
//                 if(x.second.size()==3){
//                        if((x.second[1]-x.second[0]) == (x.second[2]-x.second[1])){
//                          ans++;
//                        } 
//                 }
//         }
//     return ans;
// }
// int main(){
//         vector<int>nums={1,8,1,5,1,5,8,5};
//         // vector<int>nums={8,8,8,8};
//         cout<<countSpecialIntegers(nums);

// return 0 ;
// }

        /* // Q.836. Rectangle Overlap  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
//         if (rec1[2] <= rec2[0]) return false;
//         if (rec2[2] <= rec1[0]) return false;
//         if (rec1[3] <= rec2[1]) return false;
//         if (rec2[3] <= rec1[1]) return false;
// return true;

// }
// int main(){
//         // vector<int>rec1 = {0,0,2,2}, rec2 = {1,1,3,3};
//         vector<int>rec1 = {0,0,1,1}, rec2 = {1,0,2,1};
//         cout<<isRectangleOverlap(rec1,rec2);

// return 0 ;
// }

        /* // Q. 645. Set Mismatch  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> findErrorNums(vector<int>& nums){
//         int n = nums.size();
//         int i = 0;
//         while (i < n) {
//             int correct = nums[i] - 1;
//             if (nums[i] != nums[correct]) {
//                 swap(nums[i], nums[correct]);
//             } else {
//                 i++;
//             }
//         }

//         for (int i = 0; i < n; i++) {
//             if (nums[i] != i + 1) {
//                 return {nums[i], i + 1};
//             }
//         }
//     return {};
//     }
// int main(){
//         vector<int>nums={1,2,2,4};
//         vector<int>ans=findErrorNums(nums);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

        /* // Q.796. Rotate String  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool rotateString(string s, string goal) {
//         if(s.size()!=goal.size())
//                 return false;
//         for(int i=0;i<goal.size();i++){
//                char f=goal[0];
//                goal.erase(0,1);
//                goal+=f;
//                 if(goal==s)
//                         return true;
//         }

//         return false;
// }
// int main(){
//         // string s = "abcde", goal = "cdeab";
//         string s = "abcde", goal = "abced";
//         cout<<rotateString(s,goal);

// return 0 ;
// }

        /* // Q.3498. Reverse Degree of a String  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int reverseDegree(string s) {
//      int sum=0;
//      for(int i=1;i<=s.size();i++){
//          int deg='z'-s[i-1]+1;
//          sum+=(deg*i);
//      }
//    return sum;
// }
// int main(){
//         // string s = "abc";
//         string s = "zaza";
//         cout<<reverseDegree(s);

// return 0 ;
// }

        /* // Q.3550. Smallest Index With Digit Sum Equal to Index  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int smallestIndex(vector<int>& nums) {
//         for (int i = 0; i < nums.size(); i++) {
//             int x = nums[i];
//             int sum = 0;
//             while (x > 0) {
//                 sum += x % 10;
//                 x /= 10;
//             }
//             if (sum == i)
//                 return i;
//         }
//         return -1;
// }
// int main(){
//         // vector<int>nums = {1,3,2};
//         vector<int>nums = {1,10,11};
//         cout<<smallestIndex(nums);

// return 0 ;
// }

        /* // Q.1614. Maximum Nesting Depth of the Parentheses // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int maxDepth(string s) {
//         int depth=0;
//         int maxdep=0;
//         for(int i=0;i<s.size();i++){
//               if(s[i]=='('){
//                   depth++;                
//               }
//               else if(s[i]==')'){
//                  depth--;
//               }  
//               maxdep=max(maxdep,depth);
//         }
//         return maxdep;
// }
// int main(){
//         // string s = "(1+(2*3)+((8)/4))+1";
//         string s = "()(())((()()))";
//         cout<<maxDepth(s);

// return 0 ;
// }

        /* //  Q.1021. Remove Outermost Parentheses // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string removeOuterParentheses(string s) {
//         string ans;
//         int depth = 0;

//         for(char ch : s) {

//             if(ch == '(') {

//                 if(depth > 0)
//                     ans += ch;

//                 depth++;
//             }
//             else {

//                 depth--;

//                 if(depth > 0)
//                     ans += ch;
//             }
//         }

//         return ans; 
// }
// int main(){
//         string s = "(()())(())";
//         cout<<removeOuterParentheses(s);

// return 0 ;
// }

        /* // Q.4074 Maximum Product Pair With Target Sum   //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> maxProductPair(vector<int>& nums, int target) {
//         int n=nums.size();
//         int maxp=INT_MIN;
//         vector<int>ans={-1, -1};
//         for(int i=0;i<n;i++){
//             for(int j=0;j<n;j++){
//                 if(i!=j && nums[i]+nums[j]==target && nums[i]>nums[j]){
//                    int product=nums[i]*nums[j];
//                     if(product>maxp){
//                         maxp=product;
//                         ans={i,j};
//                     }
//                 }
//             }
//         }
//         return ans;
// }
// int main(){
//         vector<int>nums = {1,2,3,4};
//         int  target = 5;
        
// return 0 ;
// }

        /* // Q.2778. Sum of Squares of Special Elements  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int sumOfSquares(vector<int>& nums) {
//         int n=nums.size();
//         int sum=0;
//         for(int i=0;i<n;i++){
//              if(n%(i+1)==0){
//                 sum+=(nums[i]*nums[i]);
//              }   
//         }
//        return sum; 
// }
// int main(){
//         vector<int>nums={1,2,3,4};
//         // vector<int>nums={2,7,1,19,18,3};
//         cout<<sumOfSquares(nums);

// return 0 ;
// }

        /* // Q.680. Valid Palindrome II // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool check(string s,int st,int e){
//         while(st<e){
//              if(s[st]!=s[e]){
//                  return false;
//              }   
//              st++;
//              e--;
//         }
//     return true;
// }
// bool validPalindrome(string s) {
//         int st=0;
//         int e=s.size()-1;
//         while(st<e){
//              if(s[st]!=s[e]){
//                 return check(s,st+1,e) || check(s,st,e-1);
//              }
//              st++;
//              e--;   
//         }
//         return true;
// }
// int main(){
//         // string s = "aba";
//         string s = "cbbcc";
//         cout<<validPalindrome(s);

// return 0 ;
// }

        /* // Q.455. Assign Cookies // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findContentChildren(vector<int>& g, vector<int>& s) {
//         sort(g.begin(),g.end());
//         sort(s.begin(),s.end());
//         int i=0,j=0,count=0;
//         while(i<g.size() && j<s.size()){
//              if(s[j]>=g[i]){
//                 count++;
//                 i++;
//                 j++;
//              }
//              else{
//                 j++;
//              }   
//         }
//         return count;
// }
// int main(){
//         // vector<int>g = {1,2,3}, s = {1,1};
//         vector<int>g = {1,2}, s = {1,2,3};
//         cout<<findContentChildren(g,s);

// return 0 ;
// }

        /* // Q.2913. Subarrays Distinct Element Sum of Squares I  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int sumCounts(vector<int>& nums) {
//         int n = nums.size();
//         int ans = 0;
//         for(int i = 0; i < n; i++) {
//             unordered_set<int> st;
//             for(int j = i; j < n; j++) {
//                 st.insert(nums[j]);
//                 int distinct = st.size();
//                 ans += distinct * distinct;
//             }
//         }
//         return ans;
        
// }
// int main(){
//         vector<int>nums={1,2,1};
//         cout<<sumCounts(nums);

// return 0 ;
// }

        /* // Q.2089. Find Target Indices After Sorting Array //   */ 

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> targetIndices(vector<int>& nums, int target) {
//            sort(nums.begin(),nums.end());
//            vector<int>res;
//            for(int i=0;i<nums.size();i++){
//                  if(nums[i]==target){
//                         res.push_back(i);
//                  }
//            }     
//         return res;
// }
// int main(){
//         vector<int>nums = {1,2,5,2,3};
//         // vector<int>nums = {1,2,5,2,3};
//         int target = 2;
//         vector<int>ans=targetIndices(nums,target);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }

// return 0 ;
// }

        /* // Q.2409. Count Days Spent Together  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int getDay(string date) {
//     vector<int> days = {
//         31,28,31,30,31,30,
//         31,31,30,31,30,31
//     };
//     int month =
//         (date[0]-'0')*10 +
//         (date[1]-'0');
//     int day =
//         (date[3]-'0')*10 +
//         (date[4]-'0');
//     int total = day;
//     for(int i = 0; i < month-1; i++)
//         total += days[i];
//     return total;
// }
// int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
//         int start=max(getDay(arriveAlice),getDay(arriveBob));
//         int end=min(getDay(leaveAlice),getDay(leaveBob));
//         int answer;
//         if(start>end){
//                 return 0;
//         }
//         else{
//                 answer=end-start+1;
//         }
//       return answer;  
// }
// int main(){
//         // string arriveAlice = "08-15", leaveAlice = "08-18", arriveBob = "08-16", leaveBob = "08-19";
//         string arriveAlice = "10-01", leaveAlice = "10-31", arriveBob = "11-01", leaveBob = "12-31";
//         cout<<countDaysTogether(arriveAlice,leaveAlice,arriveBob,leaveBob);

// return 0 ;
// }

        /* // Q.3963. Create Grid With Exactly One Path  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<string>createGrid(int m, int n) {
//     vector<string> grid(m, string(n, '#'));
//         for (int j = 0; j < n; j++)
//             grid[0][j] = '.';
//         for (int i = 0; i < m; i++)
//             grid[i][n - 1] = '.';
//       return grid;    
// }
// int main(){
//        int m = 2, n = 3;
//        vector<string>ans=createGrid(m,n);
//        for(auto k:ans){
//          cout<<k<<" ";
//        }
// return 0 ;
// }

        /* // Q,3190. Find Minimum Operations to Make All Elements Divisible by Three // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumOperations(vector<int>& nums) {
//         int count = 0;
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] % 3 != 0) {
//                 count++;
//             }
//         }
//         return count;
// }
// int main(){
//         vector<int>nums={1,2,3,4};
//         cout<<minimumOperations(nums);

// return 0 ;
// }

        /* // Q.3736. Minimum Moves to Equal Array Elements III  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minMoves(vector<int>& nums) {
//         int n=nums.size();
//         int count=0,mx=INT_MIN;
//         mx=*max_element(nums.begin(),nums.end());
//         for(int i=0;i<n;i++){
//             count+=abs(nums[i]-mx);
//         }   
//         return count;
// }
// int main(){
//         vector<int>nums={2,1,3};
//         cout<<minMoves(nums);

// return 0 ;
// }

        /* // Q.475. Final Prices With a Special Discount in a Shop // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> finalPrices(vector<int>& prices) {
//         stack<int>st;
//         vector<int>ans=prices;
//         for(int i=0;i<prices.size();i++){
//                 while(!st.empty() && prices[st.top()]>=prices[i]){
//                         ans[st.top()]=prices[st.top()]-prices[i];
//                         st.pop();
//                 }
//            st.push(i);
//         }
//     return ans;
// }
// int main(){
//         vector<int>prices={8,4,6,2,3};
//         vector<int>ans=finalPrices(prices);
//         for(auto k:ans){
//                 cout<<k<<" ";
//         }
// return 0 ;
// }

        /* // Q.1385. Find the Distance Value Between Two Arrays // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
//                sort(arr2.begin(), arr2.end());
//         int ans = 0;
//         for(int x : arr1) {
//             auto it = lower_bound(arr2.begin(), arr2.end(), x);
//             bool ok = true;
//             if(it != arr2.end() && abs(*it - x) <= d)
//                 ok = false;

//             if(it != arr2.begin() && abs(*(it - 1) - x) <= d)
//                 ok = false;

//             if(ok)
//                 ans++;
//         }
//     return ans; 
// }
// int main(){
//         vector<int>arr1 = {4,5,8}, arr2 = {10,9,1,8};
//         int d = 2;
//         cout<<findTheDistanceValue(arr1,arr2,d);
        
// return 0 ;
// }

        /* // Q.3105. Longest Strictly Increasing or Strictly Decreasing Subarray  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int longestMonotonicSubarray(vector<int>& nums) {
//         int inc=1,dec=1,ans=1;
//         for(int i=0;i<nums.size()-1;i++){
//               if(nums[i]>nums[i+1]){
//                    inc++;
//                    dec=1;
//               }  
//               else if(nums[i]<nums[i+1]){
//                   dec++;
//                   inc=1;
//               }
//               else{
//                   inc=1;
//                   dec=1;
//               }
//               ans=max(ans,max(dec,inc));
//         }
//     return ans;
// }
// int main(){
//         vector<int> nums = {1, 4, 3, 3, 2};
//         cout<<longestMonotonicSubarray(nums);

// return 0 ;
// }

        /* // Q.1598. Crawler Log Folder  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minOperations(vector<string>& logs) {
//         stack<string>st;
//         cout<<st.size()<<endl;
//         for(int i=0;i<logs.size();i++){
//                 if(logs[i]=="./"){
//                      continue;
//                 }
//                 else if(logs[i]=="../"){
//                      if(!st.empty())
//                         st.pop(); 
//                 }
//                 else{
//                         st.push(logs[i]);
//                 }
//         } 
//         return st.size();
// }
// int main(){
//         vector<string> logs = {"d1/", "d2/", "../", "d21/", "./"};
//         // vector<string> logs = {"d1/", "../", "../", "../"};
//         // vector<string>logs= {"./","../","./"};
//         cout<<minOperations(logs);

// return 0 ;
// }

        /* // Q.1047. Remove All Adjacent Duplicates In String  // */

// #include<i

        /* // Q.3364. Minimum Positive Sum Subarray  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minimumSumSubarray(vector<int>& nums, int l, int r) {
//         int n = nums.size();
//         int ans = INT_MAX;
//         for(int i = 0; i < n; i++) {
//             int sum = 0;
//             for(int j = i; j < n; j++) {
//                 sum += nums[j];
//                 int len = j - i + 1;
//                 if(len >= l && len <= r && sum > 0) {
//                     ans = min(ans, sum);
//                 }
//             }
//         }
//         return ans == INT_MAX ? -1 : ans;  
// }
// int main(){
//         vector<int> nums = {3, -2, 1, 4};
//         int l = 2;
//         int r = 3;
//         cout<<minimumSumSubarray(nums,l,r);

// return 0 ;
// }

        /* // Q.2124. Check if All A's Appears Before All B's  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool checkString(string s) {
//     bool check = false;
//         for(char k:s){
//             if(k=='b'){
//                 check=true;
//             }
//             if(check && k=='a'){
//                 return false;
//             }
//         }
//     return true;
// }
// int main(){
//         string s = "aaabbb";
//         cout<<checkString(s);     

// return 0 ;
// }

        /* // Q.3411. Maximum Subarray With Equal Products  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
//  long long getLcm(long long a, long long b) {
//         return a / __gcd(a, b) * b;
//     }
//     int maxLength(vector<int>& nums) {
//         int n = nums.size();
//         int ans = 0;
//         for(int i = 0; i < n; i++) {
//             long long prod = 1;
//             long long g = 0;
//             long long l = 1;
//             for(int j = i; j < n; j++) {
//                 if(prod > 1e18 / nums[j])
//                     break;
//                 prod *= nums[j];
//                 if(j == i)
//                     g = nums[j];
//                 else
//                     g = __gcd(g, (long long)nums[j]);
//                 l = getLcm(l, nums[j]);
//                 if(prod == g * l)
//                     ans = max(ans, j - i + 1);
//             }
//         }
//         return ans;
// }
// int main(){
//         vector<int> nums = {1, 2, 1, 2, 1, 1, 1};
//         cout<<maxLength(nums);

// return 0 ;
// }

        /* // Q.3360. Stone Removal Game  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool canAliceWin(int n) {
//  int take = 10;
//         bool aliceTurn = true;
//         while(take > 0) {
//             if(n < take)
//                 return !aliceTurn;
//             n -= take;
//             take--;
//             aliceTurn = !aliceTurn;
//         }
//    return false;
// }
// int main(){
//     int n = 12;
//     cout<<canAliceWin(n);

// return 0 ;
// }

        /* // Q.3174. Clear Digits // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string clearDigits(string s) {
//         stack<char>st;
//         for(int i=0;i<s.size();i++){
//               if(isdigit(s[i]) && !st.empty()){
//                    st.pop();     
//               }
//               else{
//                 st.push(s[i]);
//               }  
//         }
//         s.clear();
//         while(!st.empty()){
//               s+=st.top();
//               st.pop();  
//         }
//         reverse(s.begin(),s.end());
//         return s;
// }
// int main(){
//         // string s = "abc";
//         string s = "cb34";
//         cout<<clearDigits(s);

// return 0 ;
// }

        /* // Q.2696. Minimum String Length After Removing Substrings  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minLength(string s) {
//         stack<char>st;
//         for(int i=0;i<s.size();i++){
//               if(!st.empty() && (s[i]-st.top()==1) && (s[i]=='B' || s[i]=='D')){
//                   st.pop();
//               }  
//               else{
//                 st.push(s[i]);
//               }
//         }
//         return st.size();
// }
// int main(){
//         // string s = "ABFCACDB";
//         string s = "ACBBD";
//         cout<<minLength(s);

// return 0 ;
// }

        /* // Q.824. Goat Latin // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string toGoatLatin(string sentence) {
//         unordered_set<char> vowels = {
//             'a','e','i','o','u',
//             'A','E','I','O','U'
//         };
//         stringstream ss(sentence);
//         string word;
//         string ans;
//         int idx = 1;
//         while(ss >> word) {
//             if(vowels.count(word[0])) {
//                 word += "ma";
//             }
//             else {
//                 word =
//                     word.substr(1)
//                     + word[0]
//                     + "ma";
//             }
//             word += string(idx, 'a');
//             if(!ans.empty())
//                 ans += " ";
//             ans += word;
//             idx++;
//         }
//     return ans;
// }
// int main(){
//         string sentence = "I speak Goat Latin";
//         cout<<toGoatLatin(sentence);  

// return 0 ;
// }

        /* // Q.3884. First Matching Character From Both Ends  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int firstMatchingIndex(string s) {
//     int l=0,h=s.size()-1,count=0;
//         while(l<=h){
//             if(s[l]==s[h]){
//                 return l;
//             }
//             l++;
//             h--;
//         }
//         return -1;
// }
// int main(){
//         string s = "abcacbd";
//         cout<<firstMatchingIndex(s);

// return 0 ;
// }

        /* // Q.832. Flipping an Image  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
//         int n=image.size();
//         for(int i=0;i<n;i++){
//              int s=0,e=n-1;
//              while(s<=e){
//                  swap(image[i][s],image[i][e]);       
//                 s++;
//                 e--;
//              } 
//         }
//         for(int j=0;j<n;j++){
//            for(int k=0;k<n;k++){
//                 if(image[j][k]==0){
//                     image[j][k]=1;    
//                 }
//                 else{
//                     image[j][k]=0;    
//                 }
//            }  
//         }
//       return image;
// }
// int main(){
//         // vector<vector<int>> image = {{1, 1, 0}, {1, 0, 1}, {0, 0, 0}};
//         vector<vector<int>> image = {{1, 1, 0, 0}, {1, 0, 0, 1}, {0, 1, 1, 1}, {1, 0, 1, 0}};
//         vector<vector<int>>ans=flipAndInvertImage(image);
//         for(auto k:ans){
//             for(auto j:k){
//                 cout<<j<<" ";
//             }
//             cout<<endl;    
//         }

// return 0 ;
// }

        /* // Q.728. Self Dividing Numbers // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isSelfDividing(int num) {
//         int original = num;
//         while(num > 0) {
//             int digit = num % 10;
//             if(digit == 0)
//                 return false;
//             if(original % digit != 0)
//                 return false;
//             num /= 10;
//         }
//         return true;
// }
// vector<int> selfDividingNumbers(int left, int right) {
//          vector<int> ans;
//         for(int i = left; i <= right; i++) {
//             if(isSelfDividing(i))
//                 ans.push_back(i);
//         }
//         return ans;
// }
// int main(){
//         // int left = 1,right = 22;
//         int left = 47,right = 85;
//         vector<int>ans=selfDividingNumbers(left,right);
//         for(int k:ans) cout<<k<<" ";

// return 0 ;
// }

        /* // Q.1844. Replace All Digits with Characters  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string replaceDigits(string s) {
//         for(int i=0;i<s.size();i++){
//             s[i+1]=s[i]+(s[i+1]-48);
//             i++;
//         }
//         return s;
// }
// int main(){
//         string s = "a1c1e1";
//         cout<<replaceDigits(s);
        
// return 0 ;
// }

        /* // Q.205. Isomorphic Strings  // */

// #include<iostream>
// #include<bits/stdc++.h> 
// using namespace std;
// bool isIsomorphic(string s, string t){
//       unordered_map<char, char> mp1;
//       unordered_map<char, char> mp2;
//        for(int i = 0; i < s.size(); i++) {
//            char c1 = s[i];
//            char c2 = t[i];
//            if(mp1.count(c1) == 0 && mp2.count(c2) == 0) {
//                mp1[c1] = c2;
//                mp2[c2] = c1;
//            }
//            else {
//                if(mp1[c1] != c2 || mp2[c2] != c1)
//                    return false;
//            }
//        }
//        return true; 
// }
// int main(){
//        string s = "egg";
//        string t = "add";
//        string s = "f11", t = "b23";
//        cout<<isIsomorphic(s,t);

// return 0 ;
// }

        /* // Q.771. Jewels and Stones  // */

// #include<bits/stdc++.h>
// using namespace std;
// int numJewelsInStones(string jewels, string stones) {
//         unordered_set<char>st(jewels.begin(), jewels.end());
//         int count = 0;
//         for (char ch : stones) {
//             if (st.count(ch)) {
//                 count++;
//             }
//         }
//         return count;
// }
// int main(){
//         string jewels = "aA";
//         string stones = "aAAbbbb";
//         cout<<numJewelsInStones(jewels,stones);
//     return 0;
// }

        /* // Q.1961. Check If String Is a Prefix of Array  //  */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isPrefixString(string s, vector<string>& words) {
//         string temp = "";
//         for(string word : words) {
//             temp += word;
//             if(temp == s)
//                 return true;
//             if(temp.size() > s.size())
//                 return false;
//         }
//         return false;  
// }
// int main(){
//         string s = "iloveleetcode";
//         // vector<string> words = {"i", "love", "leetcode", "apples"};
//         vector<string> words = {"apples", "i", "love", "leetcode"};
//         cout<<isPrefixString(s,words);

// return 0 ;
// }

        /* // Q. 4148. Total Character Score // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int calculateScore(string word, string chars, vector<int>& limits) {
//         unordered_map<char,int>freq;
//         for(char k:word){
//              freq[k]++;   
//         }
//         int score=0;
//         for(int i=0;i<chars.size();i++){
//              score+=min(freq[chars[i]],limits[i]);           
//         }
//         return score;
// }
// int main(){
//         // string word = "aabbc";
//         // string chars = "abc";
//         // vector<int> limits = {2, 1, 3};
//         string word = "leetcode";
//         string chars = "etc";
//         vector<int> limits = {2, 1, 2};
//         cout<<calculateScore(word,chars,limits);

// return 0 ;
// }

        /* // Q.3545. Minimum Deletions for At Most K Distinct Characters  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int minDeletion(string s, int k) {
//         unordered_map<char,int>freq;
//         for(char a:s){
//             freq[a]++;    
//         }
//         vector<int>counts;
//         for(auto i:freq){
//               counts.push_back(i.second);  
//         }
//         sort(counts.begin(),counts.end());
//         int d=(freq.size()-k);
//         int sum=0;
//         for(int i=0;i<d;i++){
//               sum+=counts[i];  
//         }
//         return sum;
// }
// int main(){
//         // string s = "abc";
//         // int k = 2;
//         string s = "yyyzz";
//         int k = 1;
//         cout<<minDeletion(s,k);

// return 0 ;
// }

        /* // Q.3842. Toggle Light Bulbs  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         vector<bool>light(100,0);
//         for(int i=0;i<bulbs.size();i++){
//                light[bulbs[i]-1]=!light[bulbs[i]-1]; 
//         }
//         vector<int> ans;
//         for(int i = 0; i < 100; i++) {
//             if(light[i]) {
//                 ans.push_back(i + 1);
//             }
//         }
//         return ans;
// }
// int main(){
//         vector<int>bulbs = {10,30,20,10};
//         // vector<int>bulbs = {100,100};
//         vector<int>ans=toggleLightBulbs(bulbs);
//         for(auto k:ans){
//                cout<<k<<" "; 
//         }

// return 0 ;
// }

        /* // Q.3894. Traffic Signal Color // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string trafficSignal(int timer) {
//         if(timer==0){
//             return "Green";
//         }
//         else if(timer==30){
//             return "Orange";
//         }
//         else if(timer>30 && timer<=90){
//             return "Red";
//         }
//         return "Invalid";
// }
// int main(){
//         int timer=60;
//         cout<<trafficSignal(timer);
// return 0 ;
// }

        /* // Q.2053. Kth Distinct String in an Array  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// string kthDistinct(vector<string>& arr, int k) {
//         unordered_map<string,int>freq;
//         for(auto k:arr){
//              freq[k]++;   
//         }
//         int count=0;
//         for(int i=0;i<arr.size();i++){
//              if(freq[arr[i]]==1){
//                 count++;
//              }
//              if(count==k){
//                 return arr[i];
//              }   
//         }
//         return "";
// }
// int main(){
//         // vector<string> arr = {"d", "b", "c", "b", "c", "a"};
//         // int k = 2;
//         vector<string> arr = {"a", "b", "a"};
//         int k = 3;
//         cout<<kthDistinct(arr,k);

// return 0 ;
// }

        /* // Q.1791. Find Center of Star Graph  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int findCenter(vector<vector<int>>& edges) {
//         int a = edges[0][0];
//         int b = edges[0][1];
//         if(a == edges[1][0] || a == edges[1][1])
//             return a;

//         return b;
// }
// int main(){
//         // vector<vector<int>> edges = {{1, 2}, {2, 3}, {4, 2}};
//         vector<vector<int>> edges = {{1, 2}, {5, 1}, {1, 3}, {1, 4}};
//         cout<<findCenter(edges);

// return 0 ;
// }

        /* // Q.278. First Bad Version  // */

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// bool isBadVersion(int n){

// }
// int firstBadVersion(int n) {
//       int left=1;
//       int right=n;
//       while(left<right){
//          int mid=left+(right-left)/2;
//          if(isBadVersion(mid)==true){
//                 right=mid;
//          }
//          else{
//                 left=mid+1;
//          }
//       }
//       return left;
// }
// int main(){
//         int n = 5;
//         int bad = 4;
//         cout<<firstBadVersion(n);

// return 0 ;
// }

        /* // Q.1796. Second Largest Digit in a String  // */

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int secondHighest(string s) {
        int first = -1;
        int second = -1;
        for(char ch : s) {
            if(ch >= '0' && ch <= '9') {
                int digit = ch - '0';
                if(digit > first) {
                    second = first;
                    first = digit;
                }
                else if(digit < first && digit > second) {
                    second = digit;
                }
            }
        }
        return second; 
}
int main(){
        // string s = "dfa12321afd";
        string s = "abc1111";
        cout<<secondHighest(s);

return 0 ;
}