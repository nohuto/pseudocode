/*
 * XREFs of ??1?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FED4
 * Callers:
 *     _CSplashScreenTimer::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18040BDCD (_CSplashScreenTimer--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x18040C321 (_CSplashScreenTimer--_Dismiss_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x18040C5AC (_CSplashScreenTimer--_ShowTimerFired_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ISplashScreen>::~ComPtr<ISplashScreen>(
        Microsoft::WRL::ComPtr<ISplashScreen> *this)
{
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(this);
}
