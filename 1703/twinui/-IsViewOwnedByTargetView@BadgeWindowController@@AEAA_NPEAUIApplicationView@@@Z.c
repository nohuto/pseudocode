/*
 * XREFs of ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EB8
 * Callers:
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18025AB54 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EA0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsViewOwnedByTargetView(BadgeWindowController *this, IApplicationView *view)
{
  bool IsTargetView; // di
  Microsoft::WRL::ComPtr<IApplicationView> rootOwner; // [rsp+48h] [rbp+10h] BYREF

  IsTargetView = 0;
  rootOwner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rootOwner);
  if ( view->GetRootSwitchableOwner(view, (IApplicationView **)&rootOwner) >= 0 )
    IsTargetView = BadgeWindowController::IsTargetView(
                     this,
                     (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)rootOwner.ptr_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rootOwner);
  return IsTargetView;
}
