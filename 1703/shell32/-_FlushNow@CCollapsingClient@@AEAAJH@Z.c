/*
 * XREFs of ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800588D0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x180058ACC (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x18005B104 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180058200 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x1800595F0 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_FlushNow(
        __int64 (__fastcall ***this)(CCollapsingClient *__hidden this),
        unsigned int a2)
{
  unsigned int v2; // esi
  unsigned int v4; // edi
  HWND v5; // rcx
  void (*v6)(HWND, unsigned int, unsigned __int64, __int64); // rbp
  _BOOL8 (__fastcall *v7)(CRegisteredClient *); // rax
  __int64 (__fastcall **v9)(CCollapsingClient *__hidden); // rax
  __int64 result; // rax
  PVOID v11; // r14
  __int64 (__fastcall *v12)(CCollapsingClient *__hidden); // rax
  int IsDead; // eax
  int v14; // r15d
  void (__fastcall *v15)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE ProcessHeap; // rax
  ULONG_PTR dwResult; // [rsp+48h] [rbp-50h] BYREF

  v2 = a2;
  v4 = 1;
  if ( a2 )
  {
    v5 = (HWND)this[3];
    if ( !v5 )
    {
LABEL_3:
      v6 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
      goto LABEL_4;
    }
    dwResult = 0LL;
    if ( SendMessageTimeoutW(v5, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) )
    {
      v2 = 1;
      goto LABEL_3;
    }
    v2 = 0;
  }
  v6 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
LABEL_4:
  while ( 1 )
  {
    v7 = (_BOOL8 (__fastcall *)(CRegisteredClient *))(*this)[6];
    if ( v7 == CRegisteredClient::v_IsOutgoingQueueFull
       ? CRegisteredClient::v_IsOutgoingQueueFull((CRegisteredClient *)this)
       : v7((CRegisteredClient *)this) )
    {
      break;
    }
    v9 = this[7];
    if ( !v9 || !*(_DWORD *)v9 )
      break;
    v11 = g_pfn_DPA_DeletePtr((HDPA)this[7], 0);
    if ( v11 )
    {
      v4 = 0;
      v12 = **this;
      if ( v12 == CCollapsingClient::IsDead )
        IsDead = CCollapsingClient::IsDead((CCollapsingClient *)this);
      else
        IsDead = v12((CCollapsingClient *)this);
      if ( !IsDead
        && (!(unsigned int)(*this)[5]((CCollapsingClient *)this)
         || !*((_DWORD *)this + 16)
         || (*(_DWORD *)v11 & 0x2381F) == 0) )
      {
        v14 = *((_DWORD *)this + 8);
        v15 = (void (__fastcall *)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*this)[4];
        if ( v15 == CAnyAlias::v_SendNotification )
          CAnyAlias::v_SendNotification((CAnyAlias *)this, (const struct CNotifyEvent *)v11, v2, v6);
        else
          v15((CAnyAlias *)this, (const struct CNotifyEvent *)v11, v2, v6);
        if ( *((_DWORD *)this + 8) && !v14 )
          ++*((_DWORD *)this + 16);
      }
      --*((_DWORD *)this + 16);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      {
        CoTaskMemFree(*((LPVOID *)v11 + 1));
        CoTaskMemFree(*((LPVOID *)v11 + 2));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
      }
    }
  }
  result = v4;
  *((_DWORD *)this + 8) = 0;
  return result;
}
