/*
 * XREFs of ?Stop@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A86BC
 * Callers:
 *     Shell_NotifyIconW @ 0x18007E550 (Shell_NotifyIconW.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A8634 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800A8A1C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        PSRWLOCK a1,
        int a2)
{
  PSRWLOCK v3; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  _DWORD *v7; // rax
  int v8; // esi
  int v9; // r14d
  int v10; // esi
  RTL_SRWLOCK *Ptr; // rax
  RTL_SRWLOCK *v12; // rbx
  RTL_SRWLOCK *v13; // rbx
  const struct _TlgProvider_t *v14; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-29h] BYREF
  PSRWLOCK v17; // [rsp+40h] [rbp-21h] BYREF
  char pData[32]; // [rsp+48h] [rbp-19h] BYREF
  PSRWLOCK *v19; // [rsp+68h] [rbp+7h]
  int v20; // [rsp+70h] [rbp+Fh]
  int v21; // [rsp+74h] [rbp+13h]
  PSRWLOCK *v22; // [rsp+78h] [rbp+17h]
  int v23; // [rsp+80h] [rbp+1Fh]
  int v24; // [rsp+84h] [rbp+23h]

  LODWORD(SRWLock) = 0;
  v3 = a1;
  if ( a1[38].Ptr )
  {
    Ptr = (RTL_SRWLOCK *)a1[38].Ptr;
    if ( Ptr )
      v12 = Ptr + 1;
    else
      v12 = 0LL;
    v13 = v12 + 30;
    AcquireSRWLockExclusive(v13);
    p_SRWLock = &v17;
    v17 = v13;
    v5 = 1;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v5 = 2;
  }
  v6 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v5 & 2) != 0 )
  {
    a1 = SRWLock;
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 )
  {
    a1 = v17;
    if ( v17 )
      ReleaseSRWLockExclusive(v17);
  }
  v7 = v3[6].Ptr;
  v8 = v7[18];
  if ( v8 < 1 )
    __fastfail(7u);
  if ( (int)v7[19] >= 0 )
    v7[19] = a2;
  v9 = v7[19];
  v10 = v8 - 1;
  v7[18] = v10;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v10 )
  {
    v14 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<Shell32Logging>::get(
                                              a1,
                                              lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v14 > 5u )
    {
      v21 = 0;
      v19 = &v17;
      v20 = 4;
      LODWORD(v17) = a2;
      CurrentThreadId = GetCurrentThreadId();
      v24 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v22 = &SRWLock;
      v23 = 4;
      TlgWrite(v14, &unk_1805656B5, (LPCGUID)((char *)v3[6].Ptr + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      (Shell32LoggingTelemetry::ShellNotifyIcon *)v3,
      v9);
  }
  if ( LODWORD(v3[4].Ptr) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v3[1]);
}
