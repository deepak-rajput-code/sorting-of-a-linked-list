
   #include<iostream>
   #include<limits>
     using namespace std;
       class list{
          public:
            int data;
            list* next;
       };

            list* sorted_list(list*,int);
      int main(){

             list* start=NULL;
             list* end=NULL;
              
           int size;
            cout<<"enter the number of node: ";
            cin>>size;

             for(int i=1;i<=size;i++){
                 list* new_node=new list();
                  cout<<"enter the value in node "<<i<<": ";
                  cin>>new_node->data;
                   new_node->next=NULL;

                    if(start==NULL){
                        start=new_node;
                        end=new_node;
                    }
                    else{
                        end->next=new_node;
                         end=new_node;
                    }
             }
                 sorted_list(start,size);
        return 0;
      }

       list* sorted_list(list* sort_node_list,int length){

             list* new_head=sort_node_list;

               cout<<"\nthe linked list\n";
                 list* ptr=sort_node_list;
                  while(ptr!=NULL){
                    cout<<ptr->data<<" ";
                     ptr=ptr->next;
                  }

                            list* back_previous_ptr=NULL;
                            list* previous_ptr=sort_node_list;
                            list* current_ptr=previous_ptr->next;
                        
                        for(int i=1;i<=length;i++){
                            for(int j=1;j<=length-1;j++){
                                if(previous_ptr->data>current_ptr->data && j==1){
                                    new_head=current_ptr;
                                    previous_ptr->next=current_ptr->next;
                                    current_ptr->next=previous_ptr;

                                    back_previous_ptr=current_ptr;
                                    current_ptr=previous_ptr->next;  
                                }
                                  else if(previous_ptr->data<current_ptr->data && j==1){
                                     back_previous_ptr=previous_ptr;
                                    previous_ptr=current_ptr;
                                    current_ptr=current_ptr->next;
                                  }
                               else if(previous_ptr->data>current_ptr->data && j!=1){
                                     back_previous_ptr->next=current_ptr;
                                    previous_ptr->next=current_ptr->next;
                                    current_ptr->next=previous_ptr; 

                                    back_previous_ptr=current_ptr;
                                    current_ptr=previous_ptr->next;
                                }
                                  else{
                                    back_previous_ptr=previous_ptr;
                                    previous_ptr=current_ptr;
                                    current_ptr=current_ptr->next;
                                 }
                            }
                            back_previous_ptr=NULL;
                            previous_ptr=new_head;
                             current_ptr=previous_ptr->next;   
                        }
                     cout<<"\nthe sorted linked list\n";
                    ptr=new_head;
                  while(ptr!=NULL){
                    cout<<ptr->data<<" ";
                     ptr=ptr->next;
                  }
        return new_head;
       }