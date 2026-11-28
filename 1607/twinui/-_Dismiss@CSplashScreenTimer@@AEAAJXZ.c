/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BD5C
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002B944 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BE08 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18051C348 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18002BD00 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18002CC6C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring((CSplashScreenTimer *)((char *)this + 128));
  v2 = 0;
  if ( !*((_BYTE *)this + 75) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      v5 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
      Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v5);
    }
    else
    {
      v2 = -2147418113;
    }
    *((_BYTE *)this + 75) = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)((char *)this + 16));
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  }
  return v2;
}
