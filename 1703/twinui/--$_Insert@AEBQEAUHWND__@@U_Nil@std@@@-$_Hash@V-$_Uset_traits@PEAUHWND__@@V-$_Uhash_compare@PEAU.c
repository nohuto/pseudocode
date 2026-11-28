/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800CFE30
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x180052B2C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800D0618 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D1A10 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800CFD40 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800CFDE0 (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CFF38 (-_End@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1800CFFA4 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *result,
        HMONITOR__ *const *_Val,
        std::_Nil a4)
{
  unsigned __int64 v7; // r14
  std::_List_node<HWND__ *,void *> *Ptr; // rbx
  __int64 v9; // r14
  std::_List_buy<HWND__ *> *Myfirst; // rcx
  std::_List_node<HWND__ *,void *> *Next; // r13
  std::_List_node<HWND__ *,void *> *v12; // rdx
  unsigned __int64 Mysize; // rax
  std::_List_node<HWND__ *,void *> *v14; // rdi
  std::_List_node<HWND__ *,void *> *v15; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v16; // rdx
  std::_List_node<HWND__ *,void *> *v17; // rax
  std::_List_node<HWND__ *,void *> *Prev; // rdx
  std::_List_node<HWND__ *,void *> *v20; // rax
  std::_List_node<HWND__ *,void *> *v21; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > resulta; // [rsp+30h] [rbp-28h] BYREF

  v7 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
         _Val);
  Ptr = (std::_List_node<HWND__ *,void *> *)std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
                                              (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
                                              &resulta,
                                              v7)->_Ptr;
  v9 = 2 * v7;
  Myfirst = (std::_List_buy<HWND__ *> *)this->_Vec._Myfirst;
  while ( Ptr != Myfirst[(unsigned __int64)v9 / 2]._Myhead )
  {
    Ptr = Ptr->_Prev;
    if ( *_Val == (HMONITOR__ *const)Ptr->_Myval )
    {
      result->first._Ptr = Ptr;
      result->second = 0;
      return result;
    }
  }
  Next = this->_List._Myhead->_Next;
  v12 = std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(Myfirst, Next, Next->_Prev, (HWND__ *const *)_Val);
  Mysize = this->_List._Mysize;
  if ( Mysize == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  this->_List._Mysize = Mysize + 1;
  Next->_Prev = v12;
  v12->_Prev->_Next = v12;
  v14 = this->_List._Myhead->_Next;
  v15 = v14->_Next;
  if ( Ptr != v14->_Next )
  {
    v14->_Prev->_Next = v15;
    v15->_Prev->_Next = Ptr;
    Ptr->_Prev->_Next = v14;
    Prev = Ptr->_Prev;
    Ptr->_Prev = v15->_Prev;
    v15->_Prev = v14->_Prev;
    v14->_Prev = Prev;
  }
  v16 = this->_Vec._Myfirst;
  v17 = v16[v9]._Ptr;
  if ( v17 == this->_List._Myhead )
  {
    v16[v9]._Ptr = v14;
    this->_Vec._Myfirst[v9 + 1]._Ptr = v14;
  }
  else if ( v17 == Ptr )
  {
    v16[v9]._Ptr = v14;
  }
  else
  {
    v20 = v16[v9 + 1]._Ptr;
    v21 = v20->_Next;
    v16[v9 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>)v20->_Next;
    if ( v21 != v14 )
      this->_Vec._Myfirst[v9 + 1]._Ptr = this->_Vec._Myfirst[v9 + 1]._Ptr->_Prev;
  }
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size(this);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      this,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&resulta,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >)v14);
    throw;
  }
  result->first._Ptr = v14;
  result->second = 1;
  return result;
}
