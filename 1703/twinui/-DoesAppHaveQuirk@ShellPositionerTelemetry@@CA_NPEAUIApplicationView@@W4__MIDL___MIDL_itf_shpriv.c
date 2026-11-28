/*
 * XREFs of ?DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv_core_0000_0315_0005@@@Z @ 0x180092710
 * Callers:
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18009250C (-PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ShellPositionerTelemetry::DoesAppHaveQuirk(
        IApplicationView *view,
        __MIDL___MIDL_itf_shpriv_core_0000_0315_0005 quirk)
{
  bool v3; // bl
  IWinRTApplicationView *ptr; // rdi
  IImmersiveApplication *v5; // rcx
  IImmersiveApplication *v6; // rcx
  IWinRTApplicationView *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTAppView; // [rsp+60h] [rbp+30h] BYREF

  v3 = 0;
  winRTAppView.ptr_ = 0LL;
  app.ptr_ = 0LL;
  if ( view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTAppView) >= 0 )
  {
    ptr = winRTAppView.ptr_;
    v5 = app.ptr_;
    if ( app.ptr_ )
    {
      app.ptr_ = 0LL;
      v5->Release(v5);
    }
    if ( ptr->GetApplication(ptr, &app.ptr_) >= 0 )
      v3 = app.ptr_->IsQuirkEnabled(app.ptr_, quirk) != 0;
  }
  v6 = app.ptr_;
  if ( app.ptr_ )
  {
    app.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = winRTAppView.ptr_;
  if ( winRTAppView.ptr_ )
  {
    winRTAppView.ptr_ = 0LL;
    v7->Release(v7);
  }
  return v3;
}
