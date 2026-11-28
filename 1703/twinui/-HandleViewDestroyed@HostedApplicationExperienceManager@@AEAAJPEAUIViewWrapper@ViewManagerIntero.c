/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E4F8
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E070 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000DDB8 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E15C (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E2E0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18000FF64 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001001C (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x1800120F8 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ??$Start@$$V@HandleViewDestroyed@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x180017AD4 (--$Start@$$V@HandleViewDestroyed@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x180017BA8 (--1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HostedApplicationExperienceManager::HandleViewDestroyed(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  std::_Ref_count_base *Rep; // rdi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rax
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // r8
  HostedApplicationExperienceManager *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edi
  HRESULT v10; // eax
  HRESULT v11; // edx
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+28h] [rbp-E0h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+30h] [rbp-D8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+38h] [rbp-D0h] BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  ApplicationHostTelemetry::HandleViewDestroyed activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18 = -2LL;
  ApplicationHostTelemetry::HandleViewDestroyed::Start<>((ApplicationHostTelemetry::HandleViewDestroyed *)&activity.m_callbackHolder);
  exclusiveLock.m_ptr = 0LL;
  wil::srwlock::lock_exclusive(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&activationContext);
  HostedApplicationExperienceManager::GetContextForView(this, (IUnknown *)&activationContext._Rep, view);
  Rep = activationContext._Rep;
  if ( activationContext._Rep )
  {
    CMarshaledInterface::operator=(
      (CMarshaledInterface *)&exclusiveLock,
      (const CMarshaledInterface *)&activationContext._Rep->_Uses);
    Mylast = this->m_activationContexts._Mylast;
    for ( i = this->m_activationContexts._Myfirst; i != Mylast && (std::_Ref_count_base *)i->_Ptr != Rep; ++i )
      ;
    if ( i != Mylast )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        &this->m_activationContexts,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *)&activity,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)i);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&Rep->_Uses);
    Rep[3].__vftable = 0LL;
    if ( BYTE1(Rep[3]._Uses) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v7, view);
      BYTE1(Rep[3]._Uses) = 0;
    }
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( activationContext._Ptr )
      ReleaseSRWLockExclusive((PSRWLOCK)activationContext._Ptr);
    callback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
    v8 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&callback);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2E1u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v8);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IHostedApplicationActivationManagerPrivateCallbacks *, _QWORD))callback.ptr_->AppWindowReadyForPresentation)(
              callback.ptr_,
              0LL);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2E2u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v10);
      callbackMarshaled._spMarshal.ptr_ = 0LL;
      if ( CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
             (CMarshaledInterface *)&exclusiveLock,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&callbackMarshaled) >= 0 )
        callbackMarshaled._spMarshal.ptr_->__vftable[1].~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>(callbackMarshaled._spMarshal.ptr_);
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v11);
      v9 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callbackMarshaled);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  }
  else
  {
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( activationContext._Ptr )
      ReleaseSRWLockExclusive((PSRWLOCK)activationContext._Ptr);
    v9 = -2147023728;
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&exclusiveLock);
  ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed((ApplicationHostTelemetry::HandleViewDestroyed *)&activity.m_callbackHolder);
  return v9;
}
