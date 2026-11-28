/*
 * XREFs of ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180259F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802598B0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EA0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18025AB54 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

void __fastcall BadgeWindowController::MoveSizeStart(
        BadgeWindowController *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( view )
  {
    if ( BadgeWindowController::IsTargetView(this, view) )
    {
      v3 = this->m_badgeWindow.ptr_->Hide(this->m_badgeWindow.ptr_);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x62u,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v3);
    }
    else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
    {
      BadgeWindowController::DetachFromTargetView(this);
    }
  }
  this->m_inMoveSizeLoop = 1;
}
