/*
 * XREFs of ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A9D90
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetStopResult@?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180044394 (-SetStopResult@-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A8124 (-IgnoreCurrentThread@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflect.c)
 *     ?StopActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1800A9F90 (-StopActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?Instance@DesktopIconLayoutLogging@@KAPEAV1@XZ @ 0x1800AA1B4 (-Instance@DesktopIconLayoutLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        DesktopIconLayoutTelemetry::MonitorChangedActivity *this)
{
  bool v2; // di
  void (__fastcall *v3)(DesktopIconLayoutTelemetry::MonitorChangedActivity *__hidden); // rax
  struct DesktopIconLayoutLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v7; // [rsp+30h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+6Ch] [rbp+33h]
  DWORD *v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+7Ch] [rbp+43h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         *((_QWORD *)this + 6),
         0,
         &v7);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(DesktopIconLayoutTelemetry::MonitorChangedActivity *__hidden))(*(_QWORD *)this + 8LL);
    if ( v3 == DesktopIconLayoutTelemetry::MonitorChangedActivity::StopActivity )
      DesktopIconLayoutTelemetry::MonitorChangedActivity::StopActivity(this);
    else
      v3(this);
  }
  else
  {
    v4 = DesktopIconLayoutLogging::Instance();
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
    if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL) )
    {
      LODWORD(SRWLock) = 0;
      v12 = 0;
      p_SRWLock = &SRWLock;
      v11 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v15 = 0;
      v7 = CurrentThreadId;
      v13 = &v7;
      v14 = 4;
      TlgWrite(v5, &unk_1806336F8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
