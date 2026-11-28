/*
 * XREFs of ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18036B350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010464 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800F5340 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@VOOBEExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@6783@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@PEAVOOBEExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@5678@@Z@Z @ 0x180341090 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@I_ea_180341090.c)
 *     ?RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ @ 0x18036AA78 (-RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ.c)
 *     ?_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x18036B044 (-_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall OOBEExperienceManager::_OnViewEvent(
        OOBEExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *pArgs)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT LayoutManager; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_ntUserViewWrapper; // r14
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  void *handle; // rcx
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<IOOBEExperienceNotification> subscriber; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+38h] [rbp-48h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockShared; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-38h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h]
  tagRECT workArea; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v25 = -2LL;
  v5 = pArgs->get_EventType(pArgs, &eventType);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC1u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5);
    return v6;
  }
  if ( eventType )
  {
    if ( eventType == ViewEventType_ViewDestroyed )
    {
      wil::details::SetEvent(this->m_unregisterHotkeyEvent.m_ptr);
      subscriber.ptr_ = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(
        (Microsoft::WRL::Wrappers::SRWLock *)&this->m_subscriberLock,
        &lockShared);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
      if ( lockShared.m_ptr )
        ReleaseSRWLockShared(lockShared.m_ptr);
      if ( subscriber.ptr_ )
      {
        v16 = subscriber.ptr_->OnOOBEExit(subscriber.ptr_);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xF1u,
            "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v16);
      }
      wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
        &this->m_oobeAltTabProxyHwnd,
        0LL);
      handle = this->m_quitEvent.handle_;
      if ( handle )
        SetEvent(handle);
      clientWindowState.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      v18 = pView->QueryInterface(pView, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
      v6 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xFBu,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
        return v6;
      }
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
        clientWindowState.ptr_,
        this->m_tokenPresentationReady.value);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
    }
  }
  else
  {
    clientWindowState.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
    v8 = pView->QueryInterface(pView, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC5u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v8);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      return v6;
    }
    lockShared.m_ptr = (_RTL_SRWLOCK *)OOBEExperienceManager::_OnClientWindowReadyForPresentationChanged;
    v22 = 0;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,OOBEExperienceManager,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      &handler,
      (SttExperienceManager *)this,
      (__int128 *)&lockShared);
    v9 = clientWindowState.ptr_->add_ClientWindowReadyForPresentationChanged(
           clientWindowState.ptr_,
           handler.ptr_,
           &this->m_tokenPresentationReady);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC9u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v9);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&handler);
      goto LABEL_30;
    }
    subscriber.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
    LayoutManager = OOBEExperienceManager::_GetLayoutManager(this, (IImmersiveLayout **)&subscriber);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v11 = 205;
LABEL_27:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        LayoutManager);
LABEL_28:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
      goto LABEL_29;
    }
    if ( !this->m_layoutCookie )
    {
      v12 = ((__int64 (__fastcall *)(IOOBEExperienceNotification *, __int64, unsigned __int64))subscriber.ptr_->OnDebuggingModeChanged)(
              subscriber.ptr_,
              13LL,
              (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL));
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xD0u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v12);
    }
    LayoutManager = ((__int64 (__fastcall *)(IOOBEExperienceNotification *, __int64, tagRECT *))subscriber.ptr_->__vftable[1].AddRef)(
                      subscriber.ptr_,
                      13LL,
                      &workArea);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v11 = 213;
      goto LABEL_27;
    }
    wil::srwlock::lock_exclusive(
      (Microsoft::WRL::Wrappers::SRWLock *)&this->m_viewWrapperLock,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lockShared);
    p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_ntUserViewWrapper);
    v14 = pView->QueryInterface(
            pView,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (void **)&this->m_ntUserViewWrapper.ptr_);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xD8u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v14);
      if ( lockShared.m_ptr )
        ReleaseSRWLockExclusive(lockShared.m_ptr);
      goto LABEL_28;
    }
    if ( lockShared.m_ptr )
      ReleaseSRWLockExclusive(lockShared.m_ptr);
    LayoutManager = p_m_ntUserViewWrapper->ptr_->SetPosition(p_m_ntUserViewWrapper->ptr_, &workArea);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v11 = 218;
      goto LABEL_27;
    }
    LayoutManager = p_m_ntUserViewWrapper->ptr_->SetWindowBand(p_m_ntUserViewWrapper->ptr_, 13u);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v11 = 219;
      goto LABEL_27;
    }
    LayoutManager = pView->Navigate(pView, NavigationLevel_Visible);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v11 = 222;
      goto LABEL_27;
    }
    v15 = OOBEExperienceManager::RegisterHotkeys(this);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE1u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&handler);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  }
  return 0LL;
}
