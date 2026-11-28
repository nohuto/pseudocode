/*
 * XREFs of ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1800A0B88
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_4b9e578d56818105e9bc405a2f15afe9__&___ptr64_::Run @ 0x1800A1900 (wil--details--functor_wrapper_void__lambda_4b9e578d56818105e9bc405a2f15afe9__-___ptr64_--Run.c)
 * Callees:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1800A0BC0 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *__fastcall wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(
        const _WNF_STATE_NAME *result,
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *callback,
        wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *stateName,
        unsigned int a4)
{
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *subscriptionState; // [rsp+38h] [rbp+10h] BYREF

  subscriptionState = callback;
  if ( wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
         result,
         stateName,
         (unsigned int)stateName,
         &subscriptionState) < 0 )
    `_lambda_4b9e578d56818105e9bc405a2f15afe9_::operator()'::`2'::softlandingContentPublished = 0LL;
  else
    `_lambda_4b9e578d56818105e9bc405a2f15afe9_::operator()'::`2'::softlandingContentPublished = (__int64)subscriptionState;
  return (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *)&`_lambda_4b9e578d56818105e9bc405a2f15afe9_::operator()'::`2'::softlandingContentPublished;
}
