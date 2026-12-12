#include <stdio.h>
#include "node.h"

void displayInorder(treeNode* root) {
	if (root) {
		displayInorder(root->left);
		printf("%3d", root->key);
		displayInorder(root->right);
	}
}
