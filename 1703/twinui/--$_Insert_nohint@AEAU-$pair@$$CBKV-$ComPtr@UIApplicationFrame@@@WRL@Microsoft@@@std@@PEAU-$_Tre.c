/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x180413714
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x1800809D8 (--$_Insert_hint@AEAU-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU-$_Tree_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@1@Z @ 0x180080960 (--$_Insert_at@AEAU-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU-$_Tree_no.c)
 */

std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >,bool> *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *> *>(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > >,0> > *this,
        std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >,bool> *result,
        bool _Val,
        std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > *_Newnode,
        std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *_Leftish)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Myhead; // r9
  bool v9; // r8
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Right; // rbx
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > >,0> > *v11; // rcx
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >,bool> *v12; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Left; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *i; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v15; // rdi
  std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > *v16; // [rsp+20h] [rbp-28h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > > resulta; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    Parent = this->_Myhead->_Parent;
    Myhead = this->_Myhead;
    v9 = 1;
    while ( !Parent->_Isnil )
    {
      Myhead = Parent;
      if ( _Newnode->first >= Parent->_Myval.first )
      {
        v9 = 0;
        Parent = Parent->_Right;
      }
      else
      {
        v9 = 1;
        Parent = Parent->_Left;
      }
    }
    Right = Myhead;
    if ( v9 )
    {
      if ( Myhead == this->_Myhead->_Left )
      {
        result->first = (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *> *>(this, &resulta, 1, Myhead, v16, _Leftish)->_Ptr;
        result->second = 1;
        return result;
      }
      if ( Myhead->_Isnil )
      {
        Right = Myhead->_Right;
      }
      else
      {
        Left = Myhead->_Left;
        if ( Myhead->_Left->_Isnil )
        {
          for ( i = Myhead->_Parent; !i->_Isnil && Right == i->_Left; i = i->_Parent )
            Right = i;
          if ( !Right->_Isnil )
            Right = i;
        }
        else
        {
          do
          {
            Right = Left;
            Left = Left->_Right;
          }
          while ( !Left->_Isnil );
        }
      }
    }
    if ( Right->_Myval.first >= _Newnode->first )
    {
      v15 = _Leftish;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&_Leftish->_Myval.second);
      operator delete(v15);
      result->first._Ptr = Right;
      result->second = 0;
    }
    else
    {
      result->first = (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > >)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *> *>(this, &resulta, v9, Myhead, v16, _Leftish)->_Ptr;
      result->second = 1;
    }
    v12 = result;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Destroy_if_not_nil(
      v11,
      _Leftish);
    throw;
  }
  return v12;
}
