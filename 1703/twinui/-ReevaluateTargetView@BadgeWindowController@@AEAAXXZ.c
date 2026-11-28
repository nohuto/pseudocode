/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x18025A750
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x180259F40 (-MoveSizeEnd@BadgeWindowController@@UEAAXXZ.c)
 *     ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x18025A160 (-OnForegroundLost@BadgeWindowController@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180258FAC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802598B0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18025A9F8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18025AB54 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  IEnterpriseChromeManagerInternal *ptr; // rbx
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+40h] [rbp+8h] BYREF

  foregroundView.ptr_ = 0LL;
  ptr = this->m_chromeManagerInternal.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  if ( ptr->GetForegroundView(ptr, &foregroundView.ptr_) >= 0
    && foregroundView.ptr_
    && BadgeWindowController::ShouldAttachToView(this, foregroundView.ptr_) )
  {
    v3 = BadgeWindowController::AttachToView(this, (IAppLayoutItem *)foregroundView.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x200u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v3);
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    BadgeWindowController::DetachFromTargetView(this);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
}
