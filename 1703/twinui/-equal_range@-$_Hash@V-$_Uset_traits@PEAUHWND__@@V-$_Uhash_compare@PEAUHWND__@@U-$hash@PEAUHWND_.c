/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x1800586C0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B16C (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180189B24 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CFF38 (-_End@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V.c)
 */

std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > > *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > > *result,
        HWND__ **_Keyval)
{
  unsigned __int64 v5; // r9
  unsigned __int64 Mask; // rcx
  unsigned __int64 v7; // rsi
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rcx
  std::_List_node<HWND__ *,void *> *Myhead; // rbx
  std::_List_node<HWND__ *,void *> *i; // r10
  std::_List_node<HWND__ *,void *> *Next; // rax
  HWND__ *v13; // rbp
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *v14; // rax
  std::_List_node<HWND__ *,void *> *v15; // r10
  std::_List_node<HWND__ *,void *> *v16; // r11
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > resulta; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0x100000001B3LL
     * (*((unsigned __int8 *)_Keyval + 7) ^ (0x100000001B3LL
                                           * (*((unsigned __int8 *)_Keyval + 6) ^ (0x100000001B3LL
                                                                                 * (*((unsigned __int8 *)_Keyval + 5) ^ (0x100000001B3LL * (*((unsigned __int8 *)_Keyval + 4) ^ (0x100000001B3LL * (*((unsigned __int8 *)_Keyval + 3) ^ (0x100000001B3LL * (*((unsigned __int8 *)_Keyval + 2) ^ (0x100000001B3LL * (*((unsigned __int8 *)_Keyval + 1) ^ (0x100000001B3LL * (*(unsigned __int8 *)_Keyval ^ 0xCBF29CE484222325uLL)))))))))))))));
  Mask = this->_Mask;
  v7 = Mask & (v5 ^ HIDWORD(v5));
  if ( this->_Maxidx <= v7 )
    v7 += -1LL - (Mask >> 1);
  Myfirst = this->_Vec._Myfirst;
  Myhead = this->_List._Myhead;
  for ( i = Myfirst[2 * v7]._Ptr; ; i = i->_Next )
  {
    if ( Myfirst[2 * v7]._Ptr == Myhead )
      Next = this->_List._Myhead;
    else
      Next = Myfirst[2 * v7 + 1]._Ptr->_Next;
    if ( i == Next )
      goto LABEL_7;
    if ( i->_Myval == *_Keyval )
      break;
  }
  v13 = *_Keyval;
  do
    v14 = std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
            (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
            &resulta,
            v7);
  while ( v15 != (std::_List_node<HWND__ *,void *> *)v14->_Ptr && v13 == v15->_Myval );
  if ( v16 == v15 )
  {
LABEL_7:
    result->first._Ptr = Myhead;
    result->second._Ptr = Myhead;
    return result;
  }
  result->first._Ptr = v16;
  result->second._Ptr = v15;
  return result;
}
