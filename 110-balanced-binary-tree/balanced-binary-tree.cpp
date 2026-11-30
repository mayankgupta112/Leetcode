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
    bool isBalanced(TreeNode* root) {
        return height(root)!=-1;
    }
    int height(TreeNode*root){
        if(root==nullptr){
            return 0;
        }
        int hr=height(root->right);
        int hl=height(root->left);
        if(hr == -1 || hl == -1){
            return -1;
        }
        if(abs(hl-hr)>1){
            return -1;
        }
        return 1+max(hl,hr);
    }
};