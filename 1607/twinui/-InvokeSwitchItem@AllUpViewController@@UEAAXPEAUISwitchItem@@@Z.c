/*
 * XREFs of ?InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180017CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x180018150 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1800688C4 (--4-$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultit.c)
 */

void __fastcall AllUpViewController::InvokeSwitchItem(AllUpViewController *this, struct ISwitchItem *a2)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=((char *)this + 128, a2);
  CMultitaskingViewControllerBase::InvokeSwitchItem(this, a2);
  ViewHostTelemetry::SendAppSwitchTelemetry(a2, 4LL);
}
