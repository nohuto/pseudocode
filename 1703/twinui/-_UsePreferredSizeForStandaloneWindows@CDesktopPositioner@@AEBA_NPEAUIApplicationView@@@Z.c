/*
 * XREFs of ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z @ 0x18006E924
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(
        CDesktopPositioner *this,
        IApplicationView *view)
{
  bool v2; // bl
  IImmersiveApplication *ptr; // rcx
  IWinRTApplicationView *v4; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+48h] [rbp+18h] BYREF

  app.ptr_ = (IImmersiveApplication *)this;
  v2 = 0;
  winRTView.ptr_ = 0LL;
  if ( view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTView) >= 0 )
  {
    app.ptr_ = 0LL;
    if ( winRTView.ptr_->GetApplication(winRTView.ptr_, (IImmersiveApplication **)&app) >= 0 )
      v2 = app.ptr_->IsQuirkEnabled(app.ptr_, IAQ_USE_PREFERRED_STANDALONE_SIZE) != 0;
    ptr = app.ptr_;
    if ( app.ptr_ )
    {
      app.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v4 = winRTView.ptr_;
  if ( winRTView.ptr_ )
  {
    winRTView.ptr_ = 0LL;
    v4->Release(v4);
  }
  return v2;
}
