/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct TreeNode* invertTree(struct TreeNode* root) {
    if (root == NULL) {
        return NULL;
    }
    struct TreeNode* leftSubtree = invertTree(root->left);
    struct TreeNode* rightSubtree = invertTree(root->right);
    root->left = rightSubtree;
    root->right = leftSubtree;

    return root;
}
