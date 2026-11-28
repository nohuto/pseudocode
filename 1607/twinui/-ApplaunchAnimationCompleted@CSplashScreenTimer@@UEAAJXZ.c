/*
 * XREFs of ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x18051C190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchAnimationCompleted(CSplashScreenTimer *this)
{
  *((_BYTE *)this + 56) = 1;
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
