/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x1802A31A4
 * Callers:
 *     _lambda_c107dfe4fccd31e1d85471e472a09131_::operator() @ 0x18029D958 (_lambda_c107dfe4fccd31e1d85471e472a09131_--operator().c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x1802A2DC0 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64> >,0> > *this,
        HWND__ **_Keyval)
{
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Myhead; // r8
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v4; // r9
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> **p_Parent; // r11
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v6; // rax
  HWND__ *v7; // r10
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> **p_Left; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v9; // rcx
  __int64 v10; // rbx
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *v11; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Right; // rcx
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *i; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > result; // [rsp+30h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  v4 = this->_Myhead;
  p_Parent = &this->_Myhead->_Parent;
  v6 = *p_Parent;
  if ( !(*p_Parent)->_Isnil )
  {
    v7 = *_Keyval;
    do
    {
      if ( v6->_Myval.first >= v7 )
      {
        if ( v4->_Isnil && v7 < v6->_Myval.first )
          v4 = v6;
        Myhead = v6;
        v6 = v6->_Left;
      }
      else
      {
        v6 = v6->_Right;
      }
    }
    while ( !v6->_Isnil );
  }
  p_Left = &v4->_Left;
  if ( v4->_Isnil )
    p_Left = &this->_Myhead->_Parent;
  v9 = *p_Left;
  while ( !v9->_Isnil )
  {
    if ( *_Keyval >= v9->_Myval.first )
    {
      v9 = v9->_Right;
    }
    else
    {
      v4 = v9;
      v9 = v9->_Left;
    }
  }
  v10 = 0LL;
  v11 = Myhead;
  while ( v11 != v4 )
  {
    ++v10;
    if ( !v11->_Isnil )
    {
      Right = v11->_Right;
      if ( Right->_Isnil )
      {
        for ( i = v11->_Parent; !i->_Isnil && v11 == i->_Right; i = i->_Parent )
          v11 = i;
        v11 = i;
      }
      else
      {
        do
        {
          v11 = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    this,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)Myhead,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)v4);
  return v10;
}
