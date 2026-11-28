/*
 * XREFs of ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800E3D90
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E2060 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800E69A8 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::Flush(CCollapsingClient *this, unsigned int a2)
{
  unsigned int v4; // ebp
  HWND v5; // rcx
  void (__fastcall *v6)(HWND, __int64, __int64); // r14
  _DWORD *v7; // rax
  __int64 result; // rax
  PVOID v9; // r15
  __int64 (__fastcall *v10)(CCollapsingClient *__hidden); // rax
  int v11; // eax
  int v12; // r12d
  void (__fastcall *v13)(CAnyAlias *, const struct CNotifyEvent *, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE ProcessHeap; // rax
  ULONG_PTR dwResult; // [rsp+48h] [rbp-50h] BYREF

  v4 = 1;
  if ( (*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 56LL))(this) )
  {
    a2 = 1;
  }
  else if ( !a2 && *((_DWORD *)this + 17) >= *((_DWORD *)this + 18) )
  {
    CChangeNotify::SetFlush(*((_QWORD *)this + 6), 1LL);
    goto LABEL_10;
  }
  if ( a2 )
  {
    v5 = (HWND)*((_QWORD *)this + 3);
    if ( !v5 )
    {
LABEL_5:
      v6 = CCollapsingClient::s_DispatchCallback;
      goto LABEL_6;
    }
    dwResult = 0LL;
    if ( SendMessageTimeoutW(v5, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) )
    {
      a2 = 1;
      goto LABEL_5;
    }
    a2 = 0;
  }
  v6 = CCollapsingClient::s_DispatchCallbackNoRef;
LABEL_6:
  while ( !(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 48LL))(this) )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 7);
    if ( !v7 || !*v7 )
      break;
    v9 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), 0);
    if ( v9 )
    {
      v4 = 0;
      v10 = **(__int64 (__fastcall ***)(CCollapsingClient *__hidden))this;
      if ( v10 == CCollapsingClient::IsDead )
        v11 = *((_DWORD *)this + 10);
      else
        v11 = v10(this);
      if ( !v11
        && (!(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 40LL))(this)
         || !*((_DWORD *)this + 16)
         || (*(_DWORD *)v9 & 0x2381F) == 0) )
      {
        v12 = *((_DWORD *)this + 8);
        v13 = *(void (__fastcall **)(CAnyAlias *, const struct CNotifyEvent *, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)this + 32LL);
        if ( v13 == CAnyAlias::v_SendNotification )
          CAnyAlias::v_SendNotification(
            this,
            (const struct CNotifyEvent *)v9,
            a2,
            (void (*)(HWND, unsigned int, unsigned __int64, __int64))v6);
        else
          v13(this, (const struct CNotifyEvent *)v9, a2, (void (*)(HWND, unsigned int, unsigned __int64, __int64))v6);
        if ( *((_DWORD *)this + 8) && !v12 )
          ++*((_DWORD *)this + 16);
      }
      --*((_DWORD *)this + 16);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      {
        CoTaskMemFree(*((LPVOID *)v9 + 1));
        CoTaskMemFree(*((LPVOID *)v9 + 2));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
      }
    }
  }
  *((_DWORD *)this + 8) = 0;
LABEL_10:
  result = v4;
  *((_DWORD *)this + 17) = 0;
  return result;
}
