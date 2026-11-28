/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1804484B4
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18000C340 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C0B4 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x180448294 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_MaxLifetimeTimerFired(CSplashScreenTimer *this)
{
  CSplashScreenTimer::_MaxLifetimeTimerFired::__l8::<lambda_da852bd6ea30611e95b83375b8e124bd> *v2; // rbp
  CSplashScreenTimer::_MaxLifetimeTimerFired::__l8::<lambda_da852bd6ea30611e95b83375b8e124bd> *v3; // rsi
  int Error; // ebx
  HWND__ *hwndMessageWindow; // [rsp+58h] [rbp+10h] BYREF

  if ( !this->_spszSynchronizationName._psz )
    return (unsigned int)CSplashScreenTimer::_Dismiss(this);
  v2 = (CSplashScreenTimer::_MaxLifetimeTimerFired::__l8::<lambda_da852bd6ea30611e95b83375b8e124bd> *)OpenEventW(0x100000u, 0, this->_spszSynchronizationName._psz);
  v3 = v2;
  if ( v2 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    hwndMessageWindow = this->_hwndMessageWindow;
    v3 = 0LL;
    Error = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___(
              &this->_PLMAppLaunchHandler,
              v2,
              (CCrashDetector::CHandler_vtbl **)&hwndMessageWindow);
  }
  if ( (unsigned __int64)&v3[-1].hwndNotify + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  if ( Error < 0 )
    return (unsigned int)CSplashScreenTimer::_Dismiss(this);
  return (unsigned int)Error;
}
