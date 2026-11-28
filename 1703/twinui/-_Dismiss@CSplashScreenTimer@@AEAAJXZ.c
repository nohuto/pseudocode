/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C0B4
 * Callers:
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C098 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18000C340 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1804484B4 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18000BC10 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18000C020 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18000D230 (-TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // edi
  ISplashScreen *ptr; // rbx
  HRESULT (__fastcall *TransitionToApp)(ISplashScreen *); // rax
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring(&this->_PLMAppLaunchHandler);
  v2 = 0;
  if ( !this->_fSplashScreenDismissed )
  {
    ptr = this->_spSplashScreen.ptr_;
    if ( ptr )
    {
      spSplash.ptr_ = this->_spSplashScreen.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSplash);
      TransitionToApp = ptr->TransitionToApp;
      if ( (char *)TransitionToApp == (char *)CHostedApplicationActivationManager::TransitionToApp )
        v5 = CHostedApplicationActivationManager::TransitionToApp((CHostedApplicationActivationManager *)ptr);
      else
        v5 = TransitionToApp(ptr);
      v2 = v5;
      Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&spSplash);
    }
    else
    {
      v2 = -2147418113;
    }
    this->_fSplashScreenDismissed = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  }
  return v2;
}
