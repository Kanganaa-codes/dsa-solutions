class BinaryTreeNode{
    public:
    T data;
    BinaryTreeNode<T>* left;
    BinaryTreeNode<T>* right;
    BinaryTreeNode(T data){
        this->data= data;
        left= NULL;
        right= NULL;
    }
};

bool search(BinaryTreeNode<int>* root, int x) {
    if(root==NULL){
        return false;
    }
    if(root->data==x){
        return true;
    }
    if(root->data>x){
        return search(root->left, x);
    }
    else{
        return search(root->right, x);
    }
}