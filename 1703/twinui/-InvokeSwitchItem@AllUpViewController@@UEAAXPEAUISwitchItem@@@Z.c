/*
 * XREFs of ?InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180323260
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1803291E0 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::InvokeSwitchItem(AllUpViewController *this, IAppLayoutItem *switchItem)
{
  PerfTrack::SwitchInvokeMethod v4; // r8d

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_MTVManagerInternal,
    switchItem);
  CMultitaskingViewControllerBase::InvokeSwitchItem(this, (ISwitchItem *)switchItem);
  ViewHostTelemetry::SendAppSwitchTelemetry((ISwitchItem *)switchItem, MostFrequentlyUsed, v4);
}
