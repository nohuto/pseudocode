/*
 * XREFs of ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007408
 * Callers:
 *     ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x180007B68 (--1HideComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x180007D7C (--1ShowComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x18015F284 (--1ViewEvent@CUITelemetry@@QEAA@XZ.c)
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18015F2AC (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 *     ??1CloseComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7CE4 (--1CloseComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E00 (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E28 (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000711C (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18000ED48 (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?SetStopResult@?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18015FC5C (-SetStopResult@-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rdi
  char v3; // si
  wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT m_ptr; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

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
    wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(p_m_sharedActivityData);
  }
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  if ( v3 )
  {
LABEL_2:
    m_pActivityData = (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType> *)this->m_pActivityData;
    if ( m_pActivityData->m_State == Started )
    {
      LODWORD(lock.m_ptr) = m_pActivityData->m_failure.m_failureInfo.hr;
      m_ptr = -2147024322;
      if ( SLODWORD(lock.m_ptr) < 0 )
        m_ptr = (HRESULT)lock.m_ptr;
      wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        m_pActivityData,
        m_ptr,
        (HRESULT *)&lock);
      wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        (HRESULT)lock.m_ptr);
    }
  }
}
