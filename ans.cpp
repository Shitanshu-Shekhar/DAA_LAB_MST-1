/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* current=head;
        ListNode* small=new ListNode(0);
        ListNode* stail= small;
        ListNode* large=new ListNode(0);
        ListNode* ltail=large;
        while(current){
            if(current->val<x){
                stail->next=new ListNode(current->val);
                stail=stail->next;
            }
            else if(current->val>=x){
             ltail->next=new ListNode(current->val);
                ltail=ltail->next;
            }
            current=current->next;
        }

        stail->next=large->next;

        return small->next;
    }
};
