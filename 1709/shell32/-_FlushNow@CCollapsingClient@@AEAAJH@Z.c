/*
 * XREFs of ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x180034354
 * Callers:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800344E4 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 * Callees:
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x180035000 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180035010 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180085718 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_FlushNow(
        __int64 (__fastcall ***this)(CCollapsingClient *__hidden this),
        BOOL a2)
{
  BOOL v2; // edi
  HWND v4; // rcx
  void (*v5)(HWND, unsigned int, unsigned __int64, __int64); // rbp
  unsigned int v6; // r15d
  __int64 (__fastcall *v7)(CRegisteredClient *__hidden); // rax
  __int64 (__fastcall **v9)(CCollapsingClient *__hidden); // rax
  const struct CNotifyEvent *v11; // rsi
  __int64 (__fastcall *v12)(CCollapsingClient *__hidden); // rax
  int IsDead; // eax
  int v14; // r14d
  void (__fastcall *v15)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  ULONG_PTR v16; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = (HWND)this[3];
    if ( v4 )
    {
      v16 = 0LL;
      v2 = SendMessageTimeoutW(v4, 0, 0LL, 0LL, 2u, 0x3E8u, &v16) != 0;
    }
  }
  v5 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
  v6 = 1;
  if ( !v2 )
    v5 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
  while ( 1 )
  {
    v7 = (*this)[6];
    if ( v7 == CRegisteredClient::v_IsOutgoingQueueFull
       ? CRegisteredClient::v_IsOutgoingQueueFull((CRegisteredClient *)this)
       : (unsigned int)v7((CRegisteredClient *)this) )
    {
      break;
    }
    v9 = this[7];
    if ( v9 )
      LODWORD(v9) = *(_DWORD *)v9;
    if ( !(_DWORD)v9 )
      break;
    v11 = (const struct CNotifyEvent *)g_pfn_DPA_DeletePtr((HDPA)this[7], 0);
    if ( v11 )
    {
      v6 = 0;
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
          CAnyAlias::v_SendNotification((CAnyAlias *)this, v11, v2, v5);
        else
          v15((CAnyAlias *)this, v11, v2, v5);
        if ( *((_DWORD *)this + 8) && !v14 )
          ++*((_DWORD *)this + 16);
      }
      --*((_DWORD *)this + 16);
      CNotifyEvent::Release(v11);
    }
  }
  *((_DWORD *)this + 8) = 0;
  return v6;
}
