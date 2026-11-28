/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180094C0C
 * Callers:
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180084268 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _lambda_862fddce7114302cf6bad92aee53b390_::operator() @ 0x180092D44 (_lambda_862fddce7114302cf6bad92aee53b390_--operator().c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180093FF0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180094420 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x18009480C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x180096814 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180094C4C (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *result,
        const _WNF_STATE_NAME *stateName,
        wistd::function<void __cdecl(void)> *callback,
        unsigned int subscribeFrom)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *subscriptionState; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         stateName,
         callback,
         subscribeFrom,
         &subscriptionState) < 0 )
    result->m_ptr = 0LL;
  else
    result->m_ptr = subscriptionState;
  return result;
}
