/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18002BD00
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BD5C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this)
{
  HWND v2; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((char *)this + 24);
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease((char *)this + 32);
  v2 = (HWND)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return 0LL;
}
