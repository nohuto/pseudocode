/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801371D4
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18006F7BC (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800D5A80 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180135794 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180136D08 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180136F40 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     _lambda_abdba4b423e01f07741d7239476d7308_::operator() @ 0x18017F340 (_lambda_abdba4b423e01f07741d7239476d7308_--operator().c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$1 @ 0x1801F080A (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$7 @ 0x1801FACAF (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$7.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$6 @ 0x1802BBE48 (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$6.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18034B7B8 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$7 @ 0x1803510BD (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$7.c)
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1804A67E8 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ??_GEDPNotificationHost@@UEAAPEAXI@Z @ 0x1804BE360 (--_GEDPNotificationHost@@UEAAPEAXI@Z.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x180502640 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x18051CB88 (--_EStoreFrontHelper@@UEAAPEAXI@Z.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x18053D17C (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180566D9C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1805694E8 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
