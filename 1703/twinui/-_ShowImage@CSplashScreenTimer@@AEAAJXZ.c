/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18000BF64
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18000C1AC (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x1804483B0 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  ISplashScreenUI *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spSplashScreenUI.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISplashScreenUI *))ptr->LoadImageW)(ptr);
  return result;
}
