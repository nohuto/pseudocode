/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180258FAC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18025A9F8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

void __fastcall BadgeWindowController::ViewGainedForeground(BadgeWindowController *this, IAppLayoutItem *view)
{
  HRESULT v4; // eax
  IBadgeWindowAcc *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::ShouldAttachToView(
         this,
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view) )
  {
    v4 = BadgeWindowController::AttachToView(this, view);
    if ( v4 >= 0 )
    {
      ptr = this->m_accessibleObject.ptr_;
      if ( ptr )
        ptr->BadgeWindowShown(ptr);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x87u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v4);
    }
  }
}
