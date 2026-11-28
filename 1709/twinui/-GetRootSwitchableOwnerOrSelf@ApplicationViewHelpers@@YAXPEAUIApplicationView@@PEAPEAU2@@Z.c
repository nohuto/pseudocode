/*
 * XREFs of ?GetRootSwitchableOwnerOrSelf@ApplicationViewHelpers@@YAXPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1801835A4
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18041CF54 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18041E050 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ApplicationViewHelpers::GetRootSwitchableOwnerOrSelf(
        IApplicationView *view,
        IApplicationView **ownerView)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((int (__fastcall *)(IApplicationView *))view->GetRootSwitchableOwner)(view) < 0 )
  {
    v4 = view->QueryInterface(view, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)ownerView);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x122u,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v4);
  }
}
