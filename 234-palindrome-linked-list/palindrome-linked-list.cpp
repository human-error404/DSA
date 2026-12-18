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
    ListNode* rev(ListNode* head){
        ListNode* prev=nullptr;
        ListNode* curr= head;
        while(curr!=nullptr)
        {
            ListNode* nxttemp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nxttemp;
        }
        return prev;
        }
    bool isPalindrome(ListNode* head) {
        
        ListNode* slow=head;
        ListNode* fast= head;
        while(fast->next!=nullptr && fast->next->next!=nullptr)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* newhead= rev(slow->next);
        ListNode* temp=head;
        ListNode* temp2=newhead;
        while(temp2!=nullptr)
        {
            if(temp->val!=temp2->val)
            {
                rev(newhead);
                return false;
            };
            temp=temp->next;
            temp2=temp2->next;
        }
        rev(newhead);
        return true;

        
    }
};