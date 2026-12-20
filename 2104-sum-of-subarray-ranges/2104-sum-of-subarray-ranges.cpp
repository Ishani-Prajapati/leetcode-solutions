class Solution {
public:
    vector<int> findNSE(vector<int>arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int>s;

        for(int i=n-1;i>=0;i--){
            while(s.size()>0 && arr[s.top()]>arr[i]){
                s.pop();
            }
            ans[i]=s.empty()?n:s.top();
            s.push(i);
        }
        return ans;
    }

    vector<int> findNGE(vector<int>arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int>s;

        for(int i=n-1;i>=0;i--){
            while(s.size()>0 && arr[s.top()]<=arr[i]){
                s.pop();
            }
            ans[i]=s.empty()?n:s.top();
            s.push(i);
        }
        return ans;
    }

    vector<int> findPSE(vector<int>arr){
        int n=arr.size();
        vector<int>ans(n);
        stack<int>s;

        for(int i=0;i<n;i++){
            while(s.size()>0 && arr[s.top()]>=arr[i]){
                s.pop();
            }
            ans[i]=s.empty()?-1:s.top();
            s.push(i);
        }
        return ans;
    }

    vector<int> findPGE(vector<int>arr){
        int n=arr.size();
        vector<int>ans(n);
        stack<int>s;

        for(int i=0;i<n;i++){
            while(s.size()>0 && arr[s.top()]<arr[i]){
                s.pop();
            }
            ans[i]=s.empty()?-1:s.top();
            s.push(i);
        }
        return ans;
    }

    long long sumSubarrayMins(vector<int>& arr) {
        long long sum=0;

        vector<int> nse=findNSE(arr);
        vector<int> pse=findPSE(arr);

        for(int i=0;i<arr.size();i++){
            int left=i-pse[i];
            int right=nse[i]-i;

            sum=(sum+(right*left*1LL*arr[i]));
        }
        return sum;
    }

    long long sumSubarrayMaxs(vector<int>& arr) {
        long long sum=0;

        vector<int> nge=findNGE(arr);
        vector<int> pge=findPGE(arr);

        for(int i=0;i<arr.size();i++){
            int left=i-pge[i];
            int right=nge[i]-i;

            sum=(sum+(right*left*1LL*arr[i]));
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& arr) {
        return sumSubarrayMaxs(arr)-sumSubarrayMins(arr);
    }
};