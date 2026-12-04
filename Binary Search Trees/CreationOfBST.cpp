#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int value){
        this->data= value;
        this->left=NULL;
        this->right=NULL;

    }
    static Node* buildTree(Node* root){
        cout<<"Enter the data:"<<endl;
        int data;
        cin>>data;
        if(data==-1){
            return NULL;
        }
        root=new Node(data);
        
        cout<<"Enter the data for left of "<<data<<endl;
        root->left= buildTree(root->left);
        cout<<"Enter the data for right of "<<data<<endl;
        root->right= buildTree(root->right);
        return root;
    }
};

int main() {
    Node* root = NULL;

    root = Node::buildTree(root);

    return 0;
}