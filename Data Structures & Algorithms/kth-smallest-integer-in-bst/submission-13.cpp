/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) 
    {
        int answer = 0;
        int counter = 0;
        dfs(root, k, counter, answer);

        return answer;
    }
    void dfs(TreeNode* cur, const int& k, int& counter, int& answer)
    {
        if (!cur)
        {
            return;
        }

        dfs(cur->left, k, counter, answer);

        if (counter == k)
        {
            return;
        }

        counter++;

        if (counter == k)
        {
            answer = cur->val;
            return;
        }

        dfs(cur->right, k, counter, answer);
    }
};
