/*
 * XREFs of ??A?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@AEBK@Z @ 0x1803DFD18
 * Callers:
 *     _lambda_3d032a2e37a278a497d060f120c71fe1_::operator() @ 0x1803DFF24 (_lambda_3d032a2e37a278a497d060f120c71fe1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@1@@Z @ 0x1803DF6F4 (--$_Buynode@U-$pair@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$$.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x1803DF8CC (--$_Insert_hint@AEAU-$pair@$$CBKV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAU-$_Tree_.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IObjectCollection> *__fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](
        std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>> *this,
        unsigned int *_Keyval)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Myhead; // rbx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *_Newnode; // rax
  std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection> > _V0; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> v8; // [rsp+60h] [rbp+8h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > result; // [rsp+70h] [rbp+18h] BYREF

  Parent = this->_Myhead->_Parent;
  Myhead = this->_Myhead;
  while ( !Parent->_Isnil )
  {
    if ( Parent->_Myval.first >= *_Keyval )
    {
      Myhead = Parent;
      Parent = Parent->_Left;
    }
    else
    {
      Parent = Parent->_Right;
    }
  }
  if ( Myhead == this->_Myhead || *_Keyval < Myhead->_Myval.first )
  {
    v8.ptr_ = 0LL;
    _V0.first = *_Keyval;
    _V0.second.ptr_ = 0LL;
    v8.ptr_ = 0LL;
    _Newnode = std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>>(
                 this,
                 &_V0);
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>,void *> *>(
      this,
      &result,
      (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > >)Myhead,
      &_Newnode->_Myval,
      _Newnode);
    Myhead = result._Ptr;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&_V0.second);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v8);
  }
  return &Myhead->_Myval.second;
}
