/*
 * XREFs of ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180094660
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180036870 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180094420 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x180465C24 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x18009469C (--$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 */

Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *__fastcall wil::make_wnf_subscription_nothrow<unsigned long>(
        Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *result,
        wil::details::wnf_subscription_state<unsigned long> *callback,
        wistd::function<void __cdecl(unsigned long const &)> *subscribeFrom,
        unsigned int stateName)
{
  wil::details::wnf_subscription_state<unsigned long> *subscriptionState; // [rsp+38h] [rbp+10h] BYREF

  subscriptionState = callback;
  if ( wil::details::make_wnf_subscription_state<unsigned long>(
         (const _WNF_STATE_NAME *)result,
         subscribeFrom,
         stateName,
         &subscriptionState) < 0 )
    Microsoft::WRL::WeakRef::WeakRef(result);
  else
    result->ptr_ = (IShellPositionerViewHandoff *)subscriptionState;
  return result;
}
