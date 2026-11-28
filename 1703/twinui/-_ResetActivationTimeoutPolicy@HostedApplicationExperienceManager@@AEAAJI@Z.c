/*
 * XREFs of ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801A403C
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E6D0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x1801A3ED0 (-OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z @ 0x1801A3F10 (-RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18000E404 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B5CC4 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rbx
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *v7; // rcx
  unsigned int v8; // edx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> hostedView; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+60h] [rbp+20h] BYREF

  hostedView.ptr_ = 0LL;
  wil::srwlock::lock_exclusive(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&viewResourcePolicies);
  HostedApplicationExperienceManager::GetContextForId(
    this,
    (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&activationContext,
    activationContextId);
  Ptr = activationContext._Ptr;
  if ( activationContext._Ptr )
  {
    if ( activationContext._Ptr->resetActivationTimeoutPolicyTimer.m_ptr )
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &activationContext._Ptr->resetActivationTimeoutPolicyTimer,
        0LL);
    Microsoft::WRL::ComPtr<IAppLayout>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayout> *)&hostedView,
      (const Microsoft::WRL::ComPtr<IAppLayout> *)&Ptr->hostedView);
    if ( activationContext._Rep )
      std::_Ref_count_base::_Decref(activationContext._Rep);
    if ( viewResourcePolicies.ptr_ )
      ReleaseSRWLockExclusive((PSRWLOCK)viewResourcePolicies.ptr_);
    if ( !hostedView.ptr_ )
      goto LABEL_19;
    viewResourcePolicies.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
           &hostedView,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v6 = viewResourcePolicies.ptr_->SetActivationTimeoutPolicy(
             viewResourcePolicies.ptr_,
             ActivationTimeoutPolicy_Default);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
LABEL_19:
        v5 = 0;
        goto LABEL_20;
      }
      v8 = 896;
    }
    else
    {
      v8 = 894;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v6);
    goto LABEL_18;
  }
  v5 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x370u,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147023728);
  if ( activationContext._Rep )
    std::_Ref_count_base::_Decref(activationContext._Rep);
  if ( viewResourcePolicies.ptr_ )
    ReleaseSRWLockExclusive((PSRWLOCK)viewResourcePolicies.ptr_);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hostedView);
  return v5;
}
