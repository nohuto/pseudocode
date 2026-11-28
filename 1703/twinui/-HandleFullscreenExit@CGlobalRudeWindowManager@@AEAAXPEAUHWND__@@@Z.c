/*
 * XREFs of ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B16C
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052E10 (-IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x1800586C0 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18009C9B0 (-_Insert_n@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWN.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18009CAC0 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1802021C8 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_1802021C8.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenExit(CGlobalRudeWindowManager *this, HWND__ *window)
{
  RudeWindowWin32Functions *ptr; // rcx
  __int64 (*IsOverpanning)(void); // rax
  char v6; // al
  HWND__ **p_m_fullscreenWindows; // rsi
  std::_List_node<HWND__ *,void *> *v8; // rbx
  __int64 v9; // r14
  std::_List_node<HWND__ *,void *> *v10; // rax
  std::_List_node<HWND__ *,void *> *v11; // rax
  std::_List_node<HWND__ *,void *> *v12; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // r8
  std::_List_node<HWND__ *,void *> *Next; // rbx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v15; // r8
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > > result; // [rsp+30h] [rbp-28h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > v17; // [rsp+60h] [rbp+8h] BYREF
  HWND__ *_Keyval; // [rsp+68h] [rbp+10h] BYREF

  _Keyval = window;
  ptr = (RudeWindowWin32Functions *)this->m_win32.ptr_;
  IsOverpanning = (__int64 (*)(void))ptr->IsOverpanning;
  if ( (char *)IsOverpanning == (char *)RudeWindowWin32Functions::IsOverpanning )
    v6 = RudeWindowWin32Functions::IsOverpanning(ptr, window);
  else
    v6 = IsOverpanning();
  if ( !v6 )
  {
    p_m_fullscreenWindows = (HWND__ **)&this->m_fullscreenWindows;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
      &this->m_fullscreenWindows,
      &result,
      &_Keyval);
    v8 = result.first._Ptr;
    v9 = 0LL;
    v10 = result.first._Ptr;
    while ( v10 != result.second._Ptr )
    {
      v10 = v10->_Next;
      ++v9;
    }
    v11 = (std::_List_node<HWND__ *,void *> *)*p_m_fullscreenWindows;
    v12 = *(std::_List_node<HWND__ *,void *> **)*p_m_fullscreenWindows;
    if ( result.first._Ptr == v12 && result.second._Ptr == v11 )
    {
      v11->_Next = v11;
      *((_QWORD *)*p_m_fullscreenWindows + 1) = *p_m_fullscreenWindows;
      this->m_fullscreenWindows._List._Mysize = 0LL;
      if ( v12 != (std::_List_node<HWND__ *,void *> *)*p_m_fullscreenWindows )
      {
        do
        {
          Next = v12->_Next;
          operator delete(v12);
          v12 = Next;
        }
        while ( Next != (std::_List_node<HWND__ *,void *> *)*p_m_fullscreenWindows );
      }
      if ( (unsigned __int64)(this->m_fullscreenWindows._Vec._Myend - this->m_fullscreenWindows._Vec._Myfirst) < 0x10 )
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
          (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *)&this->m_fullscreenWindows._Vec,
          0x10uLL);
      Myfirst = this->m_fullscreenWindows._Vec._Myfirst;
      _Keyval = *p_m_fullscreenWindows;
      this->m_fullscreenWindows._Vec._Mylast = Myfirst;
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
        &this->m_fullscreenWindows._Vec,
        &v17,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > >)Myfirst,
        0x10uLL,
        (const std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *)&_Keyval);
      this->m_fullscreenWindows._Mask = 7LL;
      this->m_fullscreenWindows._Maxidx = 8LL;
    }
    else
    {
      while ( v8 != result.second._Ptr )
      {
        v15._Ptr = v8;
        v8 = v8->_Next;
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
          &this->m_fullscreenWindows,
          (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Keyval,
          v15);
      }
    }
    if ( v9 )
      CGlobalRudeWindowManager::RecalculateRudeWindowState(this, (RecalculateRudeWindowsReason)7, window);
  }
}
