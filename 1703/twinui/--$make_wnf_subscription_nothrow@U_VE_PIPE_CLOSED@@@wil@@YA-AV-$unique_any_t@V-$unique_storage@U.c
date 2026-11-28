/*
 * XREFs of ??$make_wnf_subscription_nothrow@U_VE_PIPE_CLOSED@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@K@Z @ 0x1800A0A60
 * Callers:
 *     ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x1800A0920 (-Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z.c)
 * Callees:
 *     ??$make_wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@01@@Z @ 0x1800A0A98 (--$make_wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$f.c)
 */

const _WNF_STATE_NAME *__fastcall wil::make_wnf_subscription_nothrow<_VE_PIPE_CLOSED>(
        const _WNF_STATE_NAME *result,
        wil::details::wnf_subscription_state<_VE_PIPE_CLOSED> *callback,
        wistd::function<void __cdecl(_VE_PIPE_CLOSED const &)> *stateName,
        unsigned int a4)
{
  wil::details::wnf_subscription_state<_VE_PIPE_CLOSED> *subscriptionState; // [rsp+38h] [rbp+10h] BYREF

  subscriptionState = callback;
  if ( wil::details::make_wnf_subscription_state<_VE_PIPE_CLOSED>(
         result,
         stateName,
         (unsigned int)stateName,
         &subscriptionState) < 0 )
    *result = 0LL;
  else
    *result = (const _WNF_STATE_NAME)subscriptionState;
  return result;
}
