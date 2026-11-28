/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1801E1310
 * Callers:
 *     ?_Reinsert@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1801E38D0 (-_Reinsert@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x18000A5CC (-_End@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@K.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800DFD14 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800E40D8 (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?erase@?$list@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x180396248 (-erase@-$list@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 */

std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *result,
        HMONITOR__ *const *_Val,
        std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> _Pnode)
{
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v10; // r9
  __int64 v11; // r10
  __int64 v12; // r10
  std::_List_node<HWND__ *,void *> *v13; // rdx
  std::_List_node<HWND__ *,void *> *Ptr; // rdi
  std::_List_node<HWND__ *,void *> *Next; // rax
  std::_List_node<HWND__ *,void *> *Prev; // rdx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rdx
  std::_List_node<HWND__ *,void *> *v19; // rax
  std::_List_node<HWND__ *,void *> **p_Next; // rax
  std::_List_node<HWND__ *,void *> *v21; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > resulta; // [rsp+28h] [rbp-20h] BYREF

  try
  {
    v8 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
           (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
           _Val);
    Ptr = (std::_List_node<HWND__ *,void *> *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_End(
                                                (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
                                                &resulta,
                                                v8)->_Ptr;
    v12 = 2 * v11;
    v13 = this->_Vec._Myfirst[v12]._Ptr;
  }
  catch ( ... )
  {
    std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
      (std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> *)this,
      (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&resulta,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >)_Pnode._Ptr);
    throw;
  }
  while ( Ptr != v13 )
  {
    Ptr = Ptr->_Prev;
    if ( *_Val == (HMONITOR__ *const)Ptr->_Myval )
    {
      std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::erase(
        (std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> *)this,
        (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&resulta,
        (std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >)_Pnode._Ptr);
      result->first._Ptr = Ptr;
      result->second = 0;
      return result;
    }
  }
  Next = _Pnode._Ptr->_Next;
  if ( Ptr != _Pnode._Ptr->_Next )
  {
    _Pnode._Ptr->_Prev->_Next = Next;
    Next->_Prev->_Next = Ptr;
    Ptr->_Prev->_Next = _Pnode._Ptr;
    Prev = Ptr->_Prev;
    Ptr->_Prev = Next->_Prev;
    Next->_Prev = _Pnode._Ptr->_Prev;
    _Pnode._Ptr->_Prev = Prev;
  }
  Myfirst = this->_Vec._Myfirst;
  v19 = Myfirst[v12]._Ptr;
  if ( v19 == this->_List._Myhead )
  {
    Myfirst[v12] = _Pnode;
    this->_Vec._Myfirst[v12 + 1] = _Pnode;
  }
  else if ( v19 == Ptr )
  {
    Myfirst[v12] = _Pnode;
  }
  else
  {
    p_Next = &Myfirst[v12 + 1]._Ptr->_Next;
    v21 = *p_Next;
    Myfirst[v12 + 1]._Ptr = *p_Next;
    if ( v21 != _Pnode._Ptr )
    {
      Myfirst = this->_Vec._Myfirst;
      Myfirst[v12 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>)Myfirst[v12 + 1]._Ptr->_Prev;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size(
      this,
      (__int64)Myfirst,
      v9,
      v10);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      this,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&resulta,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >)_Pnode._Ptr);
    throw;
  }
  result->first = (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >)_Pnode._Ptr;
  result->second = 1;
  return result;
}
