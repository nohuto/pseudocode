/*
 * XREFs of ?GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180011C70
 * Callers:
 *     ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013C50 (-ShouldTreatItemAsMinimized@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalA.c)
 *     ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013D60 (-ShouldTreatItemAsMinimized@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocation.c)
 * Callees:
 *     <none>
 */

int __fastcall CSwitchItemElement::GetMonitor(CSwitchItemElement *this, HMONITOR *a2)
{
  SwitchItem *v2; // rcx
  int (*v3)(SwitchItem *__hidden, HMONITOR *); // rax

  v2 = (SwitchItem *)*((_QWORD *)this + 45);
  v3 = *(int (**)(SwitchItem *__hidden, HMONITOR *))(*(_QWORD *)v2 + 72LL);
  if ( v3 == SwitchItem::GetMonitor )
    return SwitchItem::GetMonitor(v2, a2);
  else
    return ((__int64 (__fastcall *)(SwitchItem *, HMONITOR *))v3)(v2, a2);
}
