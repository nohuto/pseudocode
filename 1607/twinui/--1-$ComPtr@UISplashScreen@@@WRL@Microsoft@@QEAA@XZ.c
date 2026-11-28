/*
 * XREFs of ??1?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x180271B9C
 * Callers:
 *     _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x1801F3B56 (_CSplashScreenTimer--_ShowTimerFired_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x1801F3B68 (_CSplashScreenTimer--_Dismiss_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$2 @ 0x1801F3B96 (_CSplashScreenTimer--_CSplashScreenTimer_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreen>::~ComPtr<ISplashScreen>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(a1);
}
