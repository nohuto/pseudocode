/*
 * XREFs of ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18038D1A0
 * Callers:
 *     _lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator() @ 0x18038A5B8 (_lambda_31f8acb65e5fd04f2419dd70fb8ff495_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::TransitionToApp(ComponentUIHostedActivationManager *this)
{
  unsigned __int64 cchStringData; // rdx
  HRESULT v3; // eax
  unsigned int v4; // edi
  SplashScreen::CSplashScreenDCompVisual *Myptr; // rcx
  HRESULT rawValue; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BYTE6(this->_hwnd) )
  {
    rawValue = this->refCount_.rawValue;
    if ( rawValue < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x231u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        rawValue);
  }
  else
  {
    cchStringData = this->m_applicationId._cchStringData;
    BYTE6(this->_hwnd) = 1;
    if ( cchStringData && SLODWORD(this->refCount_.rawValue) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_activationResult + 136LL))(*(_QWORD *)&this->m_activationResult);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x225u,
          "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v3);
        return v4;
      }
      ((void (__fastcall *)(IDCompositionVisual2 *))this->m_hostVisual.ptr_->SetOffsetX)(this->m_hostVisual.ptr_);
    }
    (*(void (__fastcall **)(unsigned __int64, _QWORD, SplashScreen::CSplashScreenDCompVisual *))(*(_QWORD *)this->m_applicationId._cchStringDataCapacity
                                                                                               + 64LL))(
      this->m_applicationId._cchStringDataCapacity,
      LODWORD(this->refCount_.refCount),
      this->m_splashScreenVisualHelper._Myptr);
    Myptr = this->m_splashScreenVisualHelper._Myptr;
    if ( Myptr )
    {
      this->m_splashScreenVisualHelper._Myptr = 0LL;
      (*((void (__fastcall **)(SplashScreen::CSplashScreenDCompVisual *))Myptr->_appId._Bx._Ptr + 2))(Myptr);
    }
    SetEvent(this->m_coreApplicationComponentAsInspectable.ptr_);
  }
  return 0LL;
}
