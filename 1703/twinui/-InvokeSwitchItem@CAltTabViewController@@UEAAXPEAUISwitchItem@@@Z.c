/*
 * XREFs of ?InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803206A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1803291E0 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall CAltTabViewController::InvokeSwitchItem(CAltTabViewController *this, ISwitchItem *pSwitchItem)
{
  PerfTrack::SwitchInvokeMethod v4; // r8d

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap60 + 24LL))(*(_QWORD *)&this->gap60);
  CMultitaskingViewControllerBase::InvokeSwitchItem(this, pSwitchItem);
  ViewHostTelemetry::SendAppSwitchTelemetry(pSwitchItem, StartGrid, v4);
}
