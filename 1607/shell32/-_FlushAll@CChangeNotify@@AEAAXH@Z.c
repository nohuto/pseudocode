/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800E3D90 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800E4A9C (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E4C60 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800E54C8 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800E68EC (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800E69A8 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, unsigned int a2)
{
  unsigned int v2; // r12d
  CChangeNotify *v3; // rbp
  __int64 **i; // rbx
  int v5; // ebx
  int v6; // edi
  CCollapsingClient *v7; // rcx
  __int64 **v8; // r13
  __int64 *v9; // rdi
  CRegisteredClient *v10; // rbx
  unsigned int v11; // r14d
  __int64 (__fastcall *v12)(CRegisteredClient *); // rax
  void (__fastcall *v13)(HWND, __int64, __int64); // r15
  _BOOL8 (__fastcall *v14)(CRegisteredClient *); // rax
  _DWORD *v15; // rax
  bool v16; // zf
  PVOID v17; // rsi
  __int64 (__fastcall *v18)(CRegisteredClient *); // rax
  __int64 (__fastcall *v19)(CRegisteredClient *); // rax
  int v20; // eax
  int v21; // ebp
  void (__fastcall *v22)(CRegisteredClient *, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE ProcessHeap; // rax
  HWND v24; // rcx
  __int64 **v26; // [rsp+58h] [rbp-70h]
  char *v28; // [rsp+68h] [rbp-60h] BYREF
  __int64 v29; // [rsp+70h] [rbp-58h]
  ULONG_PTR dwResult; // [rsp+78h] [rbp-50h] BYREF

  ++*((_DWORD *)this + 22);
  v2 = a2;
  v3 = this;
  *((_DWORD *)this + 24) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  for ( i = 0LL; ; (*(void (__fastcall **)(__int64 *))(*i[1] + 48))(i[1]) )
  {
    if ( i )
    {
      i = (__int64 **)*i;
      goto LABEL_4;
    }
    if ( v3 == (CChangeNotify *)-64LL )
      break;
    i = (__int64 **)*((_QWORD *)v3 + 8);
LABEL_4:
    if ( !i )
      break;
  }
  v5 = 0;
  do
  {
    v6 = 0;
    v28 = (char *)v3 + 80;
    v29 = 0LL;
    while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step((__int64)&v28) )
    {
      if ( v29 )
        v7 = (CCollapsingClient *)(v29 + 8);
      else
        v7 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v7, 1u) )
        v6 = 1;
    }
    ++v5;
  }
  while ( v6 && v5 < 10 );
  v8 = (__int64 **)((char *)v3 + 72);
  v9 = 0LL;
  v26 = (__int64 **)((char *)v3 + 72);
LABEL_15:
  if ( v9 )
  {
    v9 = (__int64 *)*v9;
    goto LABEL_17;
  }
  if ( v8 )
  {
    v9 = *v8;
LABEL_17:
    if ( !v9 )
      goto LABEL_51;
    v10 = (CRegisteredClient *)(v9 + 1);
    v11 = v2;
    v12 = *(__int64 (__fastcall **)(CRegisteredClient *))(v9[1] + 56);
    if ( v12 == CRegisteredClient::v_ForceWaitForCallbacks )
    {
      if ( (*((_DWORD *)v9 + 25) & 0x2000) == 0 )
      {
LABEL_20:
        if ( !v2 && *((_DWORD *)v9 + 19) >= *((_DWORD *)v9 + 20) )
        {
          CChangeNotify::SetFlush(v9[7], 1LL);
          goto LABEL_29;
        }
        goto LABEL_22;
      }
    }
    else if ( !(unsigned int)v12((CRegisteredClient *)(v9 + 1)) )
    {
      goto LABEL_20;
    }
    v11 = 1;
LABEL_22:
    if ( !v11 )
      goto LABEL_23;
    v24 = (HWND)v9[4];
    if ( v24 )
    {
      dwResult = 0LL;
      if ( !SendMessageTimeoutW(v24, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) )
      {
        v11 = 0;
LABEL_23:
        v13 = CCollapsingClient::s_DispatchCallbackNoRef;
        goto LABEL_24;
      }
      v11 = 1;
    }
    v13 = CCollapsingClient::s_DispatchCallback;
    while ( 1 )
    {
      do
      {
LABEL_24:
        v14 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v10 + 48LL);
        if ( v14 == CRegisteredClient::v_IsOutgoingQueueFull )
        {
          if ( *((_DWORD *)v9 + 27) > 0xAu )
            goto LABEL_28;
        }
        else if ( v14(v10) )
        {
          goto LABEL_28;
        }
        v15 = (_DWORD *)v9[8];
        if ( !v15 || !*v15 )
        {
LABEL_28:
          v2 = a2;
          v8 = v26;
          v3 = this;
          *((_DWORD *)v9 + 10) = 0;
LABEL_29:
          v16 = (*((_DWORD *)v9 + 25) & 0x2000) == 0;
          *((_DWORD *)v9 + 19) = 0;
          if ( !v16 )
            CChangeNotify::_WaitForCallbacks(v3);
          goto LABEL_15;
        }
        v17 = g_pfn_DPA_DeletePtr((HDPA)v9[8], 0);
      }
      while ( !v17 );
      v18 = **(__int64 (__fastcall ***)(CRegisteredClient *))v10;
      if ( v18 == CRegisteredClient::IsDead )
      {
        if ( *((_DWORD *)v9 + 12) || !IsWindow((HWND)v9[4]) )
          goto LABEL_41;
      }
      else if ( (unsigned int)v18(v10) )
      {
        goto LABEL_41;
      }
      v19 = *(__int64 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v10 + 40LL);
      if ( v19 == CRegisteredClient::v_CheckUpdatingSelf )
        v20 = *((_DWORD *)v9 + 10);
      else
        v20 = v19(v10);
      if ( !v20 || !*((_DWORD *)v9 + 18) || (*(_DWORD *)v17 & 0x2381F) == 0 )
      {
        v21 = *((_DWORD *)v9 + 10);
        v22 = *(void (__fastcall **)(CRegisteredClient *, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v10 + 32LL);
        if ( v22 == CRegisteredClient::v_SendNotification )
          CRegisteredClient::v_SendNotification(
            v10,
            (const struct CNotifyEvent *)v17,
            v11,
            (void (*)(HWND, unsigned int, unsigned __int64, __int64))v13);
        else
          v22(v10, (const struct CNotifyEvent *)v17, v11, (void (*)(HWND, unsigned int, unsigned __int64, __int64))v13);
        if ( *((_DWORD *)v9 + 10) && !v21 )
          ++*((_DWORD *)v9 + 18);
      }
LABEL_41:
      --*((_DWORD *)v9 + 18);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 8, 0xFFFFFFFF) == 1 )
      {
        CoTaskMemFree(*((LPVOID *)v17 + 1));
        CoTaskMemFree(*((LPVOID *)v17 + 2));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v17);
      }
    }
  }
LABEL_51:
  if ( v2 )
    CChangeNotify::_WaitForCallbacks(v3);
  v16 = (*((_DWORD *)v3 + 22))-- == 1;
  if ( v16 && !v2 && *((_DWORD *)v3 + 23) )
    CChangeNotify::_FreshenUp(v3);
  else
    CChangeNotify::SetFlush(v3, 3LL);
}
