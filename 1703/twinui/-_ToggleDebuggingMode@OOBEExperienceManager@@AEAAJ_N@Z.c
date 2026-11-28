/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18036B814
 * Callers:
 *     _lambda_a540c699486e673623ea07a2f4f32bca_::operator() @ 0x180369EB4 (_lambda_a540c699486e673623ea07a2f4f32bca_--operator().c)
 *     wil::details::functor_wrapper_void__lambda_9bc1ead377c586e7582a2707222423f1__&___ptr64_::Run @ 0x18036ABF0 (wil--details--functor_wrapper_void__lambda_9bc1ead377c586e7582a2707222423f1__-___ptr64_--Run.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016F0 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OOBEExperienceManager::_ToggleDebuggingMode(OOBEExperienceManager *this, bool debugging)
{
  HRESULT v4; // eax
  unsigned int LastError; // edi
  _RTL_SRWLOCK *m_ptr; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned int v9; // edx
  const char *v10; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockShared result; // [rsp+40h] [rbp-20h] BYREF
  HWND__ *appHWND[3]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+80h] [rbp+20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockShared; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IOOBEExperienceNotification> subscriber; // [rsp+98h] [rbp+38h] BYREF

  appHWND[1] = (HWND__ *)-2LL;
  subscriber.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->m_subscriberLock,
    &lockShared);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
  if ( lockShared.m_ptr )
    ReleaseSRWLockShared(lockShared.m_ptr);
  if ( !subscriber.ptr_
    || (v4 = subscriber.ptr_->OnDebuggingModeChanged(subscriber.ptr_, debugging), LastError = v4, v4 >= 0) )
  {
    lockShared.m_ptr = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (Microsoft::WRL::Wrappers::SRWLock *)&this->m_viewWrapperLock,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&lockShared,
      &this->m_ntUserViewWrapper);
    if ( result.sync_ )
      ReleaseSRWLockShared(result.sync_);
    m_ptr = lockShared.m_ptr;
    v7 = (*(__int64 (__fastcall **)(_RTL_SRWLOCK *, _QWORD))(lockShared.m_ptr->Value + 40))(
           lockShared.m_ptr,
           debugging ? 1 : 13);
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x238u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v7);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockShared);
      goto LABEL_20;
    }
    clientWindowState.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
    v8 = (*(__int64 (__fastcall **)(_RTL_SRWLOCK *, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *))m_ptr->Value)(
           m_ptr,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &clientWindowState);
    LastError = v8;
    if ( v8 >= 0 )
    {
      v8 = clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, (unsigned int *)appHWND);
      LastError = v8;
      if ( v8 >= 0 )
      {
        if ( SetWindowPos(appHWND[0], (HWND)(-(__int64)debugging - 1), 0, 0, 0, 0, 3u) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x23Du,
                        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                        v10);
        goto LABEL_18;
      }
      v9 = 572;
    }
    else
    {
      v9 = 570;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v8);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x22Fu,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v4);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
  return LastError;
}
