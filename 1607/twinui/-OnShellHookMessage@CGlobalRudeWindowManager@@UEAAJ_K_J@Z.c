/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18010AFA0 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18010B7C0 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800D24B0 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CB38 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CD30 (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CDA0 (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x18010D3A0 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18010D830 (-_Insert_n@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWN.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1804B2F6C (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_1804B2F6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v6; // rsi
  const char *v7; // r9
  _QWORD *v8; // r13
  char *v9; // r14
  __int64 v10; // r15
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *i; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 j; // rcx
  _QWORD ***v18; // r14
  _QWORD *v19; // rbx
  _QWORD *v20; // rdi
  _QWORD *k; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 m; // rcx
  __int64 result; // rax
  int v27; // ebx
  char *v28; // rcx
  __int64 v29; // rdx
  int v30; // ebx
  _QWORD *v31; // rbx
  _QWORD *v32; // r8
  _QWORD *v33; // rbx
  _QWORD *v34; // r8
  _QWORD **v35; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v36; // [rsp+38h] [rbp-A0h]
  __int64 v37; // [rsp+40h] [rbp-98h]
  __int64 v38; // [rsp+48h] [rbp-90h]
  _QWORD **v39; // [rsp+68h] [rbp-70h] BYREF
  __int64 v40; // [rsp+70h] [rbp-68h]
  __int64 v41; // [rsp+78h] [rbp-60h]
  __int64 v42; // [rsp+98h] [rbp-40h]
  RTL_SRWLOCK *v43; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  HWND v45; // [rsp+F8h] [rbp+20h] BYREF

  v42 = -2LL;
  try
  {
    v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 78);
    AcquireSRWLockExclusive(v6);
    v43 = v6;
    if ( a2 > 0x8004 )
      goto LABEL_30;
    if ( (_DWORD)a2 == 2 )
    {
      v45 = a3;
      v8 = (_QWORD *)((char *)this - 72);
      v9 = (char *)this + 496;
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        v9,
        &v35,
        &v45);
      v10 = 0LL;
      v37 = 0LL;
      v11 = v36;
      v12 = v35;
      for ( i = v35; i != v36; i = (_QWORD *)*i )
        v37 = ++v10;
      v14 = *(_QWORD **)v9;
      v15 = **(_QWORD ***)v9;
      if ( v35 == v15 && v36 == v14 )
      {
        *v14 = v14;
        *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *(_QWORD *)v9;
        *((_QWORD *)v9 + 1) = 0LL;
        while ( v15 != *(_QWORD **)v9 )
        {
          v31 = (_QWORD *)*v15;
          operator delete(v15);
          v15 = v31;
        }
        if ( (unsigned __int64)((__int64)(*((_QWORD *)v9 + 4) - *((_QWORD *)v9 + 2)) >> 3) < 0x10 )
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
            (__int64 *)v9 + 2,
            16LL);
        v39 = *(_QWORD ***)v9;
        v16 = *((_QWORD *)v9 + 3);
        for ( j = *((_QWORD *)v9 + 2); ; j += 8LL )
        {
          v38 = j;
          if ( j == v16 )
            break;
        }
        *((_QWORD *)v9 + 3) = *((_QWORD *)v9 + 2);
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
          (_DWORD)v9 + 16,
          (unsigned int)&v35,
          *((_QWORD *)v9 + 2),
          16,
          (__int64)&v39);
        *((_QWORD *)v9 + 5) = 7LL;
        *((_QWORD *)v9 + 6) = 8LL;
      }
      else
      {
        while ( v12 != v11 )
        {
          v32 = v12;
          v12 = (_QWORD *)*v12;
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
            v9,
            &v35,
            v32);
        }
      }
      if ( !v10 )
      {
        v18 = (_QWORD ***)(v8 + 79);
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
          v8 + 79,
          &v35,
          &v45);
        v40 = 0LL;
        v19 = v36;
        v20 = v35;
        for ( k = v35; k != v36; k = (_QWORD *)*k )
          v40 = ++v10;
        v22 = *v18;
        v23 = **v18;
        if ( v35 == v23 && v36 == v22 )
        {
          *v22 = v22;
          (*v18)[1] = *v18;
          v8[80] = 0LL;
          while ( v23 != *v18 )
          {
            v33 = (_QWORD *)*v23;
            operator delete(v23);
            v23 = v33;
          }
          if ( (unsigned __int64)((__int64)(v8[83] - v8[81]) >> 3) < 0x10 )
            std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
              v8 + 81,
              16LL);
          v35 = *v18;
          v24 = v8[82];
          for ( m = v8[81]; ; m += 8LL )
          {
            v41 = m;
            if ( m == v24 )
              break;
          }
          v8[82] = v8[81];
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
            (_DWORD)v8 + 648,
            (unsigned int)&v45,
            v8[81],
            16,
            (__int64)&v35);
          v8[84] = 7LL;
          v8[85] = 8LL;
        }
        else
        {
          while ( v20 != v19 )
          {
            v34 = v20;
            v20 = (_QWORD *)*v20;
            std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
              v8 + 79,
              &v45,
              v34);
          }
        }
        if ( !v10 )
          goto LABEL_30;
      }
      v29 = 2LL;
      v28 = (char *)v8;
      goto LABEL_40;
    }
    if ( (unsigned int)a2 > 0x35 )
    {
      if ( (_DWORD)a2 == 54 )
      {
        CGlobalRudeWindowManager::HandleFullscreenExit((CGlobalRudeWindowManager *)((char *)this - 72), a3);
        goto LABEL_30;
      }
      if ( (_DWORD)a2 != 32772 )
      {
LABEL_30:
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        return 0LL;
      }
    }
    else
    {
      if ( (_DWORD)a2 == 53 )
      {
        CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 72), a3);
        goto LABEL_30;
      }
      v27 = a2 - 1;
      if ( !v27 )
      {
        CGlobalRudeWindowManager::HandleWindowCreated((CGlobalRudeWindowManager *)((char *)this - 72), a3);
        goto LABEL_30;
      }
      v30 = v27 - 3;
      if ( v30 )
      {
        if ( v30 != 12 )
          goto LABEL_30;
        v28 = (char *)this - 72;
        v29 = 3LL;
        goto LABEL_40;
      }
    }
    v28 = (char *)this - 72;
    v29 = 4LL;
LABEL_40:
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v28, v29);
    goto LABEL_30;
  }
  catch ( ... )
  {
    LODWORD(v45) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x157,
                     (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                     v7);
    return (unsigned int)v45;
  }
  return result;
}
