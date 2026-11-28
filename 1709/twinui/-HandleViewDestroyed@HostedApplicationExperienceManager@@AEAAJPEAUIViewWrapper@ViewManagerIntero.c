/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18018040C
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180181230 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18015F630 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017D668 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017DA30 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x18017DF24 (--1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017FA54 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ @ 0x18018195C (-StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180181AF4 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801825F0 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180182D88 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HostedApplicationExperienceManager::HandleViewDestroyed(
        HostedApplicationExperienceManager *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view,
        bool a3)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rbx
  std::_Ref_count_base *Rep; // rsi
  unsigned int v7; // edi
  unsigned int *p_Uses; // rbx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rax
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // r8
  HostedApplicationExperienceManager *v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // eax
  HRESULT v14; // edx
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+28h] [rbp-E0h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+30h] [rbp-D8h] BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-C0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+50h] [rbp-B8h]
  wil::srwlock *p_m_lock; // [rsp+58h] [rbp-B0h]
  ApplicationHostTelemetry::HandleViewDestroyed activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  exclusiveLock.m_ptr = (_RTL_SRWLOCK *)-2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HandleViewDestroyed",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  ApplicationHostTelemetry::HandleViewDestroyed::StartActivity((ApplicationHostTelemetry::HandleViewDestroyed *)&activity.m_callbackHolder);
  Ptr = 0LL;
  activationContext._Ptr = 0LL;
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  p_m_lock = &this->m_lock;
  HostedApplicationExperienceManager::GetContextForView(
    this,
    (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&activationContext._Rep,
    view);
  Rep = activationContext._Rep;
  if ( activationContext._Rep )
  {
    p_Uses = &activationContext._Rep->_Uses;
    CMarshaledInterface::operator=(
      (CMarshaledInterface *)&activationContext,
      (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&activationContext._Rep->_Uses);
    Mylast = this->m_activationContexts._Mylast;
    for ( i = this->m_activationContexts._Myfirst; i != Mylast && (std::_Ref_count_base *)i->_Ptr != Rep; ++i )
      ;
    if ( i != Mylast )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        &this->m_activationContexts,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *)&activity,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)i);
    v11 = *(HostedApplicationExperienceManager **)p_Uses;
    if ( *(_QWORD *)p_Uses )
    {
      *(_QWORD *)p_Uses = 0LL;
      v11->Release(v11);
    }
    *(_QWORD *)&Rep[3]._Uses = 0LL;
    if ( BYTE1(Rep[4].__vftable) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(
        v11,
        (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)view);
      BYTE1(Rep[4].__vftable) = 0;
    }
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    if ( this != (HostedApplicationExperienceManager *)-176LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    callback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
    v12 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&callback);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v13 = ((__int64 (__fastcall *)(IHostedApplicationActivationManagerPrivateCallbacks *, _QWORD))callback.ptr_->AppWindowReadyForPresentation)(
              callback.ptr_,
              0LL);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x326u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v13);
      callbackMarshaled._spMarshal.ptr_ = 0LL;
      if ( (int)CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
                  (CMarshaledInterface *)&activationContext,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&callbackMarshaled) >= 0 )
        callbackMarshaled._spMarshal.ptr_->__vftable[1].~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>(callbackMarshaled._spMarshal.ptr_);
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v14);
      v7 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callbackMarshaled);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x325u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
    Ptr = activationContext._Ptr;
  }
  else
  {
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    if ( this != (HostedApplicationExperienceManager *)-176LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    v7 = -2147023728;
  }
  if ( Ptr )
    (*(void (__fastcall **)(HostedApplicationExperienceManager::HostedApplicationActivationContext *))(*(_QWORD *)&Ptr->activationContextId + 16LL))(Ptr);
  ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed((ApplicationHostTelemetry::HandleViewDestroyed *)&activity.m_callbackHolder);
  return v7;
}
