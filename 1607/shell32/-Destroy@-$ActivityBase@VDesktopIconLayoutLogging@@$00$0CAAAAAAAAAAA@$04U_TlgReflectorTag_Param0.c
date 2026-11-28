/*
 * XREFs of ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A9CCC
 * Callers:
 *     ??1MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800A9F5C (--1MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1804AF640 (--1RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetStopResult@?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180044394 (-SetStopResult@-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008C77C (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StopActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1800A9F90 (-StopActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        DesktopIconLayoutTelemetry::MonitorChangedActivity *this)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  void (__fastcall *v6)(DesktopIconLayoutTelemetry::MonitorChangedActivity *__hidden); // rax
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (volatile signed __int32 **)((char *)this + 304);
  v3 = 1;
  if ( !*((_QWORD *)this + 38) )
    goto LABEL_2;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v3 )
  {
LABEL_2:
    v4 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      if ( (int)v4[21] < 0 )
        v5 = v4[21];
      wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        SRWLock);
      v6 = *(void (__fastcall **)(DesktopIconLayoutTelemetry::MonitorChangedActivity *__hidden))(*(_QWORD *)this + 8LL);
      if ( v6 == DesktopIconLayoutTelemetry::MonitorChangedActivity::StopActivity )
        DesktopIconLayoutTelemetry::MonitorChangedActivity::StopActivity(this);
      else
        v6(this);
    }
  }
}
