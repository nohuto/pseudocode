/*
 * XREFs of ?InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1802F6330
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1801614EC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1802FC7A0 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::InvokeSwitchItem(
        AllUpViewController *this,
        IInAppBackHandlerNotifications *switchItem)
{
  PerfTrack::SwitchInvokeMethod v4; // r8d

  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->m_MTVManagerInternal,
    switchItem);
  CMultitaskingViewControllerBase::InvokeSwitchItem(this, (ISwitchItem *)switchItem);
  ViewHostTelemetry::SendAppSwitchTelemetry((ISwitchItem *)switchItem, MostFrequentlyUsed, v4);
}
