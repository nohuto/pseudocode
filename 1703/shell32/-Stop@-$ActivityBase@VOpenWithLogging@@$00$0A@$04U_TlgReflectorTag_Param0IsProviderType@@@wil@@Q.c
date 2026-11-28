/*
 * XREFs of ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800914AC
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180065740 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180090240 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180092910 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803398C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180374D00 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180091354 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180092234 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        RTL_SRWLOCK **this,
        int a2)
{
  OpenWithTelemetry::OpenWithMenuQueryContextMenu *v3; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rax
  int v8; // esi
  int v9; // r14d
  int v10; // esi
  RTL_SRWLOCK *v11; // rax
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
  v3 = (OpenWithTelemetry::OpenWithMenuQueryContextMenu *)this;
  if ( this[38] )
  {
    v11 = this[38];
    if ( v11 )
      v12 = v11 + 1;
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
    this = (RTL_SRWLOCK **)SRWLock;
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 )
  {
    this = (RTL_SRWLOCK **)v17;
    if ( v17 )
      ReleaseSRWLockExclusive(v17);
  }
  v7 = *((_QWORD *)v3 + 6);
  v8 = *(_DWORD *)(v7 + 72);
  if ( v8 < 1 )
    __fastfail(7u);
  if ( *(int *)(v7 + 76) >= 0 )
    *(_DWORD *)(v7 + 76) = a2;
  v9 = *(_DWORD *)(v7 + 76);
  v10 = v8 - 1;
  *(_DWORD *)(v7 + 72) = v10;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v10 )
  {
    v14 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<OpenWithLogging>::get(
                                              this,
                                              lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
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
      TlgWrite(v14, &unk_1805656B5, (LPCGUID)(*((_QWORD *)v3 + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(v3, v9);
  }
  if ( *((_DWORD *)v3 + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)((char *)v3 + 8));
}
