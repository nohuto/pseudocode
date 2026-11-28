/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800E4128
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002F46C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x18005283C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800DDFE0 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800E3E80 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x18000A5CC (-_End@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@K.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800DFD14 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800E40D8 (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1800E4278 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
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
  __int64 v13; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v14; // r9
  unsigned __int64 Mysize; // rax
  std::_List_node<HWND__ *,void *> *v16; // rdi
  std::_List_node<HWND__ *,void *> *v17; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v18; // rdx
  std::_List_node<HWND__ *,void *> *v19; // rax
  std::_List_node<HWND__ *,void *> *Prev; // rdx
  std::_List_node<HWND__ *,void *> *v22; // rax
  std::_List_node<HWND__ *,void *> *v23; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > resulta; // [rsp+30h] [rbp-28h] BYREF

  v7 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
         _Val);
  Ptr = (std::_List_node<HWND__ *,void *> *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_End(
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
  v16 = this->_List._Myhead->_Next;
  v17 = v16->_Next;
  if ( Ptr != v16->_Next )
  {
    v16->_Prev->_Next = v17;
    v17->_Prev->_Next = Ptr;
    Ptr->_Prev->_Next = v16;
    Prev = Ptr->_Prev;
    Ptr->_Prev = v17->_Prev;
    v17->_Prev = v16->_Prev;
    v16->_Prev = Prev;
  }
  v18 = this->_Vec._Myfirst;
  v19 = v18[v9]._Ptr;
  if ( v19 == this->_List._Myhead )
  {
    v18[v9]._Ptr = v16;
    this->_Vec._Myfirst[v9 + 1]._Ptr = v16;
  }
  else if ( v19 == Ptr )
  {
    v18[v9]._Ptr = v16;
  }
  else
  {
    v22 = v18[v9 + 1]._Ptr;
    v23 = v22->_Next;
    v18[v9 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>)v22->_Next;
    if ( v23 != v16 )
    {
      v18 = this->_Vec._Myfirst;
      v18[v9 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>)v18[v9 + 1]._Ptr->_Prev;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size(
      this,
      (__int64)v18,
      v13,
      v14);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      this,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&resulta,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >)v16);
    throw;
  }
  result->first._Ptr = v16;
  result->second = 1;
  return result;
}
