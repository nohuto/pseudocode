/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18000C020
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C0B4 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this)
{
  __int64 v2; // rcx
  ISplashScreenUI *ptr; // rcx

  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((Microsoft::WRL::ComPtr<ISplashScreen> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>,1,0>);
  v2 = *(_QWORD *)&this->gap10;
  if ( v2 )
  {
    *(_QWORD *)&this->gap10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  ptr = this->_spSplashScreenUI.ptr_;
  if ( ptr )
  {
    DestroyWindow((HWND)ptr);
    this->_spSplashScreenUI.ptr_ = 0LL;
  }
  return 0LL;
}
