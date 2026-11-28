/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C098
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18000C060 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18000C1AC (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18000C340 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x180448320 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C0B4 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

HRESULT __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  HRESULT result; // eax

  result = 0;
  if ( this->_fMinLifetimeTimerExpired && this->_fAppReady )
    return CSplashScreenTimer::_Dismiss(this);
  return result;
}
