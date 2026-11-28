/*
 * XREFs of ?InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1802F34D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1802FC7A0 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall CAltTabViewController::InvokeSwitchItem(CAltTabViewController *this, ISwitchItem *pSwitchItem)
{
  PerfTrack::SwitchInvokeMethod v4; // r8d

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap68 + 24LL))(*(_QWORD *)&this->gap68);
  CMultitaskingViewControllerBase::InvokeSwitchItem(this, pSwitchItem);
  ViewHostTelemetry::SendAppSwitchTelemetry(pSwitchItem, StartGrid, v4);
}
