/*
 * XREFs of ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BBC4
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002B944 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BA1C (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BE08 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_MinLifetimeTimerFired(CSplashScreenTimer *this)
{
  if ( !*((_BYTE *)this + 72) )
  {
    *((_BYTE *)this + 72) = 1;
    CSplashScreenTimer::_TryToDismiss(this);
  }
  return 0LL;
}
