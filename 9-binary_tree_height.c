#include "binary_trees.h"

/**
 * binary_tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t height_l;
	size_t height_r;

	if (tree == NULL)
	return (0);

	if (tree->left != NULL)
		height_l = (binary_tree_height(tree->left) + 1);

	else
		height_l = 0;

	if (tree->right != NULL)
		height_r = (binary_tree_height(tree->right) + 1);

	else
		height_r = 0;

	if (height_r > height_l)
		return (height_r);

	else
		return (height_l);
}
