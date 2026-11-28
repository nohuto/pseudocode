/*
 * XREFs of ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802598B0 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EA0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18025AB54 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

void __fastcall BadgeWindowController::ViewLostForeground(
        BadgeWindowController *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  HRESULT v3; // eax
  IBadgeWindowAcc *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView(this, view) && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v3 = BadgeWindowController::DetachFromTargetView(this);
    if ( v3 >= 0 )
    {
      ptr = this->m_accessibleObject.ptr_;
      if ( ptr )
        ptr->BadgeWindowHidden(ptr);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x94u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v3);
    }
  }
}
