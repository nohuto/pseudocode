/*
 * XREFs of ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7488
 * Callers:
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800D6788 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFA4 (--1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFD0 (--1DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFFC (--1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0C4 (--1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0F0 (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F11C (--1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F750 (-DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180018DF0 (-SetStopResult@-$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1800D66D0 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D7294 (-reset@-$shared_object@V-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        MSAWindowManagerTelemetry::SubscribeToServicesActivity *this)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  void (__fastcall *v6)(MSAWindowManagerTelemetry::SubscribeToServicesActivity *); // rax
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (volatile signed __int32 **)((char *)this + 304);
  v3 = 1;
  if ( !*((_QWORD *)this + 38) )
    goto LABEL_2;
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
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
      wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        SRWLock);
      v6 = *(void (__fastcall **)(MSAWindowManagerTelemetry::SubscribeToServicesActivity *))(*(_QWORD *)this + 8LL);
      if ( v6 == MSAWindowManagerTelemetry::SubscribeToServicesActivity::StopActivity )
        MSAWindowManagerTelemetry::SubscribeToServicesActivity::StopActivity(this);
      else
        v6(this);
    }
  }
}
