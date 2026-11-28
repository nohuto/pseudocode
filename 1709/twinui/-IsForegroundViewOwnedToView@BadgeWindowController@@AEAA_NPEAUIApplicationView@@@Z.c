/*
 * XREFs of ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18023CBF0
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18023D858 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::IsForegroundViewOwnedToView(
        BadgeWindowController *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view)
{
  bool v3; // di
  IEnterpriseChromeManagerInternal *ptr; // rbx
  IApplicationView *v5; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> rootOwner; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  foregroundView.ptr_ = 0LL;
  rootOwner.ptr_ = 0LL;
  ptr = this->m_chromeManagerInternal.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  if ( ptr->GetForegroundView(ptr, &foregroundView.ptr_) >= 0 )
  {
    v5 = foregroundView.ptr_;
    if ( foregroundView.ptr_ )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rootOwner);
      if ( v5->GetRootSwitchableOwner(v5, &rootOwner.ptr_) >= 0 )
        v3 = (unsigned int)SHIsSameObject_4(
                             (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)rootOwner.ptr_,
                             view) != 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rootOwner);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  return v3;
}
