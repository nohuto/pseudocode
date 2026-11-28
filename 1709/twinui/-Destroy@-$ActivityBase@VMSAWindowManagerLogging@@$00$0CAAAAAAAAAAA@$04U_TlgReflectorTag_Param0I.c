/*
 * XREFs of ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A3458
 * Callers:
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800A3690 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1802E4D78 (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?SetStopResult@?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18000B5F4 (-SetStopResult@-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1800A3540 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B75C0 (-reset@-$shared_object@V-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rdi
  char v3; // si
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT hr; // edx
  void (__fastcall *StopActivity)(wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *); // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+20h] [rbp-18h] BYREF

  p_m_sharedActivityData = &this->m_sharedActivityData;
  v3 = 1;
  if ( !this->m_sharedActivityData.m_pCopy )
    goto LABEL_2;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  if ( !p_m_sharedActivityData->m_pCopy || p_m_sharedActivityData->m_pCopy->m_refCount != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(p_m_sharedActivityData);
  }
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  if ( v3 )
  {
LABEL_2:
    m_pActivityData = (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *)this->m_pActivityData;
    if ( m_pActivityData->m_State == Started )
    {
      hr = -2147024322;
      if ( m_pActivityData->m_failure.m_failureInfo.hr < 0 )
        hr = m_pActivityData->m_failure.m_failureInfo.hr;
      wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        m_pActivityData,
        hr,
        (HRESULT *)&lock);
      StopActivity = this->StopActivity;
      if ( (char *)StopActivity == (char *)MSAWindowManagerTelemetry::SubscribeToServicesActivity::StopActivity )
        MSAWindowManagerTelemetry::SubscribeToServicesActivity::StopActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)this);
      else
        StopActivity(this);
    }
  }
}
