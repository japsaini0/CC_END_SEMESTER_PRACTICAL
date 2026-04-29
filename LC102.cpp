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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (!root) return ans;

        queue<TreeNode*> jap;

        jap.push(root);

        while(!jap.empty())
        {
            int size = jap.size();

            vector<int> lvl;

            while(size--)
            {
                TreeNode* curr = jap.front();
                jap.pop();

                lvl.push_back(curr->val);

                if (curr->left) jap.push(curr->left);
                if (curr->right) jap.push(curr->right);
            }

            ans.push_back(lvl);
        }

        return ans;
    }
};