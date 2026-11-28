/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x18000D174
 * Callers:
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18000CDF0 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18000CEE0 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x18000D2C0 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 * Callees:
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ @ 0x18000B754 (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BE2C (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18000C060 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18000DF7C (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  _TlgProvider_t *m_providerHandle; // rcx
  ISplashScreenTimer *ptr; // rcx
  void (*AppReady)(void); // rax
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-68h] BYREF
  bool *p_fAppWindowActivated; // [rsp+50h] [rbp-48h]
  int v7; // [rsp+58h] [rbp-40h]
  int v8; // [rsp+5Ch] [rbp-3Ch]
  bool *p_fActivationComplete; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]

  m_providerHandle = (_TlgProvider_t *)wil::details::static_lazy<ApplicationHostLogging>::get(
                                         (wil::details::static_lazy<ApplicationHostLogging> *)this,
                                         (void (__fastcall *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
  {
    v8 = 0;
    v11 = 0;
    p_fAppWindowActivated = &this->_fAppWindowActivated;
    p_fActivationComplete = &this->_fActivationComplete;
    v7 = 1;
    v10 = 1;
    TlgWrite(m_providerHandle, &unk_18059DDB9, 0LL, 0LL, 4u, &pData);
  }
  if ( this->_fAppWindowActivated && this->_fActivationComplete && this->_spSplashScreenTimer.ptr_ )
  {
    ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady((wil::details::static_lazy<ApplicationHostLogging> *)m_providerHandle);
    ptr = this->_spSplashScreenTimer.ptr_;
    AppReady = (void (*)(void))ptr->AppReady;
    if ( (char *)AppReady == (char *)CSplashScreenTimer::AppReady )
      CSplashScreenTimer::AppReady((CSplashScreenTimer *)ptr);
    else
      AppReady();
    Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(&this->_spSplashScreenTimer);
  }
}
