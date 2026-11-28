/*
 * XREFs of ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x18033DA9C
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000D0DC (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E79B8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissWindows(CredentialResetExperienceManager *this)
{
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_ntUserViewWrapper; // rdi
  unsigned int LastError; // ebx
  wil::srwlock *p_m_viewWrapperLock; // rbx
  HRESULT v4; // eax
  unsigned int v5; // edx
  const char *v6; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int windowInstanceId; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+50h] [rbp+18h] BYREF

  p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
  if ( this->m_ntUserViewWrapper.ptr_ )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    p_m_viewWrapperLock = &this->m_viewWrapperLock;
    AcquireSRWLockShared(&this->m_viewWrapperLock.m_lock);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      &ntUserViewWrapper,
      p_m_ntUserViewWrapper);
    if ( p_m_viewWrapperLock )
      ReleaseSRWLockShared(&p_m_viewWrapperLock->m_lock);
    clientWindowState.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           &ntUserViewWrapper,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
    LastError = v4;
    if ( v4 >= 0 )
    {
      v4 = clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, &windowInstanceId);
      LastError = v4;
      if ( v4 >= 0 )
      {
        if ( EnumWindows(
               (WNDENUMPROC)lambda_aa00a4a5166e52364fa4b700d74e0f5d_::_lambda_invoker_cdecl_,
               (int)windowInstanceId) )
        {
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0xF4u,
                        "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
                        v6);
        }
        goto LABEL_13;
      }
      v5 = 225;
    }
    else
    {
      v5 = 222;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      v4);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xD5u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
    -2147418113);
  return LastError;
}
