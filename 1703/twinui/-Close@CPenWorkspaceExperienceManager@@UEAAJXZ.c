/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180270900
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18009A7AC (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___ @ 0x180189FD4 (wil--details--ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___--_ScopeExitFn__lambda_9911.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Close(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  __int64 v3; // rcx
  HRESULT v4; // eax
  __int64 v5; // rcx
  HRESULT v6; // eax
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // edi
  unsigned int v12; // edx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_34._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v3 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v3 && this->_hideAnimation._id.Data1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x272u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
    this->_hideAnimation._id.Data1 = 0;
  }
  v5 = *(_QWORD *)this->_hideAnimation._id.Data4;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(
           v5,
           LODWORD(this->_hideAnimation.m_dummyWindowDWMListener.ptr_));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x278u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6);
    v7 = *(_QWORD *)this->_hideAnimation._id.Data4;
    LODWORD(this->_hideAnimation.m_dummyWindowDWMListener.ptr_) = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           HIDWORD(this->_hideAnimation.m_dummyWindowDWMListener.ptr_));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x27Au,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8);
    LODWORD(this->_hideAnimation.m_dummyWindowDWMListener.ptr_) = 0;
  }
  v9 = *(_QWORD *)&this->_displayArea.left;
  if ( v9 && this->_displayArea.right )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x280u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10);
    this->_displayArea.right = 0;
  }
  if ( *(_QWORD *)&this->_stuckPlace )
  {
    v11 = ((__int64 (__fastcall *)(IServiceProvider *, _QWORD))this->_immersiveShell.ptr_->__vftable[5].Release)(
            this->_immersiveShell.ptr_,
            *(_QWORD *)&this->_stuckPlace);
    if ( v11 < 0 )
    {
      v12 = 646;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v11);
      return (unsigned int)v11;
    }
    *(_QWORD *)&this->_stuckPlace = 0LL;
  }
  if ( *(_QWORD *)&this->_windowIsFullscreen )
  {
    v11 = ((__int64 (__fastcall *)(IServiceProvider *, _QWORD))this->_immersiveShell.ptr_->__vftable[6].QueryInterface)(
            this->_immersiveShell.ptr_,
            *(_QWORD *)&this->_windowIsFullscreen);
    if ( v11 < 0 )
    {
      v12 = 652;
      goto LABEL_22;
    }
    *(_QWORD *)&this->_windowIsFullscreen = 0LL;
  }
  `anonymous namespace'::g_pwsExperienceManager = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil> >,1,0>);
  return 0LL;
}
