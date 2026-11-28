/*
 * XREFs of ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x1803264F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x180334650 (-ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemEleme.c)
 */

char __fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::ShouldTreatItemAsMinimized(
        SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator> *this,
        ISwitchItemElement *switchItem)
{
  char v4; // bl
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR__ *monitor; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( MultitaskingViewAnimationCoordinatorBase::ShouldTreatItemAsMinimized(this, switchItem) )
    return 1;
  v5 = switchItem->GetMonitor(switchItem, &monitor);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1Eu,
      "shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
      v5);
    return 1;
  }
  if ( monitor != this->m_frameMonitor )
    return 1;
  return v4;
}
