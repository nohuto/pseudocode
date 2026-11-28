/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18036B130
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369B30 (Windows--Internal--ComTaskPool--QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OOBEExperienceManager::_OnClientWindowReadyForPresentationChanged(
        OOBEExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  Windows::Internal::TaskApartment v11; // ecx
  BOOL v12; // eax
  const char *v13; // r9
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<IOOBEExperienceNotification> subscriber; // [rsp+20h] [rbp-40h] BYREF
  HWND__ *appHWND; // [rsp+28h] [rbp-38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockShared; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  OOBEExperienceManager::_OnClientWindowReadyForPresentationChanged::__l32::<lambda_20110a69e0bf3d020e5f2483c8d83fe5> apartment; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int8 ready; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+98h] [rbp+38h] BYREF

  v18 = -2LL;
  v5 = pArgs->get_ReadyForPresentation(pArgs, &ready);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x105u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5);
    return v6;
  }
  if ( ready )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
    v8 = pClientWindowState->QueryInterface(
           pClientWindowState,
           &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
           (void **)&ntUserViewWrapper);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 267;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
      return v6;
    }
    v8 = ntUserViewWrapper.ptr_->SetShellCloak(ntUserViewWrapper.ptr_, SSC_UNCLOAK);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 268;
      goto LABEL_9;
    }
    v10 = pClientWindowState->get_ClientWindow(pClientWindowState, (unsigned int *)&appHWND);
    if ( v10 >= 0 )
    {
      v12 = SetPropW(appHWND, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT);
      v11 = (int)retaddr;
      if ( !v12 )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x112u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x110u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v10);
    }
    if ( !this->m_oobeAltTabProxyHwnd.m_ptr )
    {
      apartment.__this = this;
      apartment.quitEvent = &this->m_quitEvent.handle_;
      apartment.appHWND = appHWND;
      Windows::Internal::ComTaskPool::QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___(v11, &apartment);
    }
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
      v14 = subscriber.ptr_->OnOOBEReady(subscriber.ptr_);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x12Du,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
  }
  return 0LL;
}
