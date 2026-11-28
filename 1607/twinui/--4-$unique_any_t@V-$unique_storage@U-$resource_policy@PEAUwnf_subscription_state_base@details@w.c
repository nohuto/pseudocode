/*
 * XREFs of ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801371E8
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18006F7BC (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ @ 0x18008BAD0 (-RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800D5A80 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180135794 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180136D08 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180136F40 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1801651E0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     _lambda_abdba4b423e01f07741d7239476d7308_::operator() @ 0x18017F340 (_lambda_abdba4b423e01f07741d7239476d7308_--operator().c)
 *     ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x18019BC18 (-Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1805694E8 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180137220 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 */

_QWORD *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        _QWORD *a1,
        _QWORD *a2)
{
  if ( a1 != a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      a1,
      *a2);
    *a2 = 0LL;
  }
  return a1;
}
