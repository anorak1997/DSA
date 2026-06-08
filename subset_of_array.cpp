#include <bits/stdc++.h>

using namespace std;

void search(int k, vector<int> &nums, vector<vector<int>> &ans, vector<int> &subsets)
{
    if (k == nums.size())
    {
        ans.push_back(subsets);

        return;
    }
    else
    {
        subsets.push_back(nums[k]);
        search(k + 1, nums, ans, subsets);
        subsets.pop_back();
        search(k + 1, nums, ans, subsets);
    }
}

vector<vector<int>> subsets(vector<int> &nums)
{
    vector<vector<int>> ans;
    vector<int> subsets;
    search(0, nums, ans, subsets);

    return ans;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    // INPUT file
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n;
    cin >> n;

    vector<int> nums;
    int input_variable;
    for (int i = 0; i < n; i++)
    {
        cin >> input_variable;
        nums.push_back(input_variable);
    }

    vector<vector<int>> solution = subsets(nums);

    for (auto a0 : solution)
    {
        for (int a1 : a0)
            cout << a1 << " ";
        cout << "\n";
    }
}

// LINK TO PROBLEM: https://leetcode.com/problems/subsets/description/