/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BE08
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18002B850 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BBC4 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x18051C190 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BD5C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 73) )
      return CSplashScreenTimer::_Dismiss(this);
  }
  return result;
}
