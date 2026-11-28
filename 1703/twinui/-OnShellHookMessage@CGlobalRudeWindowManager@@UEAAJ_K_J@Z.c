/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180059540 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180059C50 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052CD0 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x1800586C0 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B16C (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18009C9B0 (-_Insert_n@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWN.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18009CAC0 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1802021C8 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_1802021C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> **p_Myend; // r13
  std::_List_node<HWND__ *,void *> ***v7; // rsi
  __int64 v8; // r12
  std::_List_node<HWND__ *,void *> *Ptr; // rdi
  std::_List_node<HWND__ *,void *> *v10; // rax
  std::_List_node<HWND__ *,void *> *v11; // rbx
  std::_List_node<HWND__ *,void *> *v12; // rax
  std::_List_node<HWND__ *,void *> *v13; // rcx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > v14; // rcx
  HWND__ **v15; // rsi
  __int64 v16; // r12
  std::_List_node<HWND__ *,void *> *v17; // rdi
  std::_List_node<HWND__ *,void *> *v18; // rax
  std::_List_node<HWND__ *,void *> *v19; // rbx
  std::_List_node<HWND__ *,void *> *v20; // rax
  std::_List_node<HWND__ *,void *> *v21; // rcx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  unsigned __int64 Mysize; // rcx
  BOOL (__fastcall *v29)(RudeWindowWin32Functions *, HWND); // rax
  BOOL v30; // eax
  unsigned __int64 v31; // rcx
  char (__fastcall *v32)(RudeWindowWin32Functions *, HWND); // rax
  RudeWindowWin32Functions *v33; // rcx
  bool (__fastcall *IsAppWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  bool v35; // al
  std::_List_node<HWND__ *,void *> *Next; // rbx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v37; // r8
  std::_List_node<HWND__ *,void *> *v38; // rbx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v39; // r8
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > > result; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+90h] [rbp+8h] BYREF
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> _Val; // [rsp+98h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+A0h] [rbp+18h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > v45; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    wil::srwlock::lock_exclusive(
      *(Microsoft::WRL::Wrappers::SRWLock **)&this->m_fullscreenWindows._Max_bucket_size,
      &exclusiveLock);
    if ( msg > 0x8004 )
      goto LABEL_24;
    if ( (_DWORD)msg == 2 )
    {
      _Keyval = msgParam;
      p_Myend = &this[-1].m_windowsBlockingMonitorRudeness._Vec._Myend;
      v7 = (std::_List_node<HWND__ *,void *> ***)&(&this[-1].m_windowsBlockingMonitorRudeness._Vec._Myend)[75];
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)v7,
        &result,
        &_Keyval);
      v8 = 0LL;
      Ptr = result.first._Ptr;
      v10 = result.first._Ptr;
      v11 = result.second._Ptr;
      while ( v10 != result.second._Ptr )
      {
        ++v8;
        v10 = v10->_Next;
      }
      v12 = (std::_List_node<HWND__ *,void *> *)*v7;
      v13 = **v7;
      if ( result.first._Ptr == v13 && result.second._Ptr == v12 )
      {
        v12->_Next = v12;
        (*v7)[1] = (std::_List_node<HWND__ *,void *> *)*v7;
        v7[1] = 0LL;
        if ( v13 != (std::_List_node<HWND__ *,void *> *)*v7 )
        {
          do
          {
            Next = v13->_Next;
            operator delete(v13);
            v13 = Next;
          }
          while ( Next != (std::_List_node<HWND__ *,void *> *)*v7 );
        }
        if ( (unsigned __int64)(v7[4] - v7[2]) < 0x10 )
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
            (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *)(v7 + 2),
            0x10uLL);
        _Val._Ptr = (std::_List_node<HWND__ *,void *> *)*v7;
        v14._Ptr = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *)v7[2];
        v7[3] = (std::_List_node<HWND__ *,void *> **)v14._Ptr;
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
          (std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > *)(v7 + 2),
          &v45,
          v14,
          0x10uLL,
          &_Val);
        v7[5] = (std::_List_node<HWND__ *,void *> **)7;
        v7[6] = (std::_List_node<HWND__ *,void *> **)8;
      }
      else
      {
        while ( Ptr != v11 )
        {
          v37._Ptr = Ptr;
          Ptr = Ptr->_Next;
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
            (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)v7,
            (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Val,
            v37);
        }
      }
      if ( v8 )
        goto LABEL_50;
      v15 = (HWND__ **)(p_Myend + 83);
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(p_Myend + 83),
        &result,
        &_Keyval);
      v16 = 0LL;
      v17 = result.first._Ptr;
      v18 = result.first._Ptr;
      v19 = result.second._Ptr;
      while ( v18 != result.second._Ptr )
      {
        ++v16;
        v18 = v18->_Next;
      }
      v20 = (std::_List_node<HWND__ *,void *> *)*v15;
      v21 = *(std::_List_node<HWND__ *,void *> **)*v15;
      if ( result.first._Ptr == v21 && result.second._Ptr == v20 )
      {
        v20->_Next = v20;
        *((_QWORD *)*v15 + 1) = *v15;
        p_Myend[84] = 0LL;
        if ( v21 != (std::_List_node<HWND__ *,void *> *)*v15 )
        {
          do
          {
            v38 = v21->_Next;
            operator delete(v21);
            v21 = v38;
          }
          while ( v38 != (std::_List_node<HWND__ *,void *> *)*v15 );
        }
        if ( (unsigned __int64)(p_Myend[87] - p_Myend[85]) < 0x10 )
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
            (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *)(p_Myend + 85),
            0x10uLL);
        _Keyval = *v15;
        v22._Ptr = p_Myend[85];
        p_Myend[86] = v22._Ptr;
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
          (std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > *)(p_Myend + 85),
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> > > > *)&_Val,
          v22,
          0x10uLL,
          (const std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *)&_Keyval);
        p_Myend[88] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *)7;
        p_Myend[89] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *)8;
      }
      else
      {
        while ( v17 != v19 )
        {
          v39._Ptr = v17;
          v17 = v17->_Next;
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
            (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(p_Myend + 83),
            (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Keyval,
            v39);
        }
      }
      if ( v16 )
LABEL_50:
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (CGlobalRudeWindowManager *)p_Myend,
          (RecalculateRudeWindowsReason)2,
          msgParam);
      goto LABEL_24;
    }
    if ( (_DWORD)msg == 16 )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState(
        (CGlobalRudeWindowManager *)((char *)this - 72),
        (RecalculateRudeWindowsReason)3,
        msgParam);
    }
    else
    {
      v24 = msg - 1;
      if ( !v24 )
      {
        Mysize = this->m_windowsBlockingMonitorRudeness._List._Mysize;
        v29 = *(BOOL (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)Mysize + 80LL);
        if ( v29 == RudeWindowWin32Functions::IsWindowVisible )
          v30 = IsWindowVisible(msgParam);
        else
          v30 = v29((RudeWindowWin32Functions *)Mysize, msgParam);
        if ( !v30 )
          goto LABEL_24;
        v31 = this->m_windowsBlockingMonitorRudeness._List._Mysize;
        v32 = *(char (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v31 + 72LL);
        if ( v32 == RudeWindowWin32Functions::IsWindowCloaked )
        {
          if ( DwmGetWindowAttribute(msgParam, 0xEu, &_Keyval, 4u) >= 0 && (_DWORD)_Keyval )
            goto LABEL_24;
        }
        else if ( v32((RudeWindowWin32Functions *)v31, msgParam) )
        {
          goto LABEL_24;
        }
        v33 = (RudeWindowWin32Functions *)this->m_windowsBlockingMonitorRudeness._List._Mysize;
        IsAppWindow = v33->IsAppWindow;
        if ( (char *)IsAppWindow == (char *)RudeWindowWin32Functions::IsAppWindow )
          v35 = RudeWindowWin32Functions::IsAppWindow(v33, msgParam);
        else
          v35 = IsAppWindow(v33, msgParam);
        if ( v35 )
          CGlobalRudeWindowManager::RecalculateRudeWindowState(
            (CGlobalRudeWindowManager *)((char *)this - 72),
            Count,
            msgParam);
        goto LABEL_24;
      }
      v25 = v24 - 3;
      if ( !v25 )
        goto LABEL_32;
      v26 = v25 - 49;
      if ( !v26 )
      {
        CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 72), msgParam);
        goto LABEL_24;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        CGlobalRudeWindowManager::HandleFullscreenExit((CGlobalRudeWindowManager *)((char *)this - 72), msgParam);
        goto LABEL_24;
      }
      if ( v27 == 32718 )
LABEL_32:
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (CGlobalRudeWindowManager *)((char *)this - 72),
          (RecalculateRudeWindowsReason)4,
          msgParam);
    }
LABEL_24:
    if ( exclusiveLock.m_ptr )
      ReleaseSRWLockExclusive(exclusiveLock.m_ptr);
    v23 = 0LL;
  }
  catch ( ... )
  {
    LODWORD(_Keyval) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         0x157u,
                         "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
    return (unsigned int)_Keyval;
  }
  return v23;
}
