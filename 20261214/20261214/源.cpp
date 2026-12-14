#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>   //malloc所需头文件

//definition for singly-linked list

struct ListNode {
	int val;
	struct ListNode* next;
};

int main()
{
	//根据需求构建结点数和值
	struct ListNode* node1 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode* node2 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode* node3 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode* node4 = (struct ListNode*)malloc(sizeof(struct ListNode));
	struct ListNode* node5 = (struct ListNode*)malloc(sizeof(struct ListNode));

	node1->val = 1;
	node2->val = 2;
	node3->val = 1;
	node4->val = 3;
	node5->val = 5;

	//通过手动的方式将结点链接起来
	node1->next = node2;
	node2->next = node3;
	node3->next = node4;
	node4->next = node5;
	node5->next = NULL;

	
}