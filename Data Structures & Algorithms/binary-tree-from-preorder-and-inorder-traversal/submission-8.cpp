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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
    {
        int size = preorder.size();

        if (size == 0)
        {
            return nullptr;
        }
        if (size == 1)
        {
            TreeNode* node = new TreeNode(preorder[0]);
            return node;
        }

        unordered_map<int, int> indices;
        for (int i = 0; i < size; i++)
        {
            indices[inorder[i]] = i;
        }

        int index = 0;

        return traverse(indices, preorder, 0, size - 1, index);

        
    }
    TreeNode* traverse(unordered_map<int, int>& indices, const vector<int>& preorder, int l, int r, int& index)
    {
        if (l > r)
        {
            return nullptr;
        }

        int root_val = preorder[index++];
        TreeNode* root = new TreeNode(root_val);

        int mid = indices[root_val];
        root->left = traverse(indices, preorder, l, mid - 1, index);
        root->right = traverse(indices, preorder, mid + 1, r, index);

        return root;
    }
};
