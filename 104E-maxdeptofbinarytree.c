/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
int maxDepth(struct TreeNode* root) {
    int a,b,c;
    if(root==NULL)
        return 0;
    if(root->right==NULL && root->left==NULL)
        return 1;
    else{
        a = maxDepth(root->left);
        b = maxDepth(root->right);
        if (a>b)
            c = a+1;  //this is my owwwn logic man 
        else
            c = b+1;   // cause really sirs logic didnt work
        
        return c;
    }

} 
