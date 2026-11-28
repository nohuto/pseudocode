/*
 * XREFs of ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180051A68
 * Callers:
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004C3B0 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?UnsubscribeFromServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180265270 (-UnsubscribeFromServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1802655BC (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180266340 (-ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@.c)
 * Callees:
 *     ?IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ @ 0x180051B50 (-IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(IApplicationView *view)
{
  IWinRTApplicationView *ptr; // rbx
  IImmersiveApplication *v2; // rcx
  char v3; // bl
  IImmersiveApplication *v4; // rcx
  IWinRTApplicationView *v5; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTAppView; // [rsp+48h] [rbp+18h] BYREF

  winRTAppView.ptr_ = 0LL;
  app.ptr_ = 0LL;
  if ( view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTAppView) >= 0 )
  {
    ptr = winRTAppView.ptr_;
    v2 = app.ptr_;
    if ( app.ptr_ )
    {
      app.ptr_ = 0LL;
      v2->Release(v2);
    }
    if ( ptr->GetApplication(ptr, &app.ptr_) >= 0 && app.ptr_->IsQuirkEnabled(app.ptr_, IAQ_FULLSCREEN_8X_LEGACY_APP) )
      goto LABEL_13;
  }
  if ( FullScreenPositionerHelpers::IsForcedFullScreenCompatModeEnabled() )
LABEL_13:
    v3 = 1;
  else
    v3 = 0;
  v4 = app.ptr_;
  if ( app.ptr_ )
  {
    app.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = winRTAppView.ptr_;
  if ( winRTAppView.ptr_ )
  {
    winRTAppView.ptr_ = 0LL;
    v5->Release(v5);
  }
  return v3;
}
