/*
 * XREFs of ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x18038CBFC
 * Callers:
 *     ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x18038CD20 (-OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18038D370 (-v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BE2C (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::MaybeFireAppReady(ComponentUIHostedActivationManager *this)
{
  Microsoft::WRL::ComPtr<ISplashScreenTimer> *p_m_splashScreenTimer; // rbx
  ISplashScreenTimer *ptr; // rcx

  if ( this->m_appWindowActivated && this->m_activationCompleted )
  {
    p_m_splashScreenTimer = &this->m_splashScreenTimer;
    ptr = this->m_splashScreenTimer.ptr_;
    if ( ptr )
    {
      ptr->AppReady(ptr);
      Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(p_m_splashScreenTimer);
    }
  }
}
