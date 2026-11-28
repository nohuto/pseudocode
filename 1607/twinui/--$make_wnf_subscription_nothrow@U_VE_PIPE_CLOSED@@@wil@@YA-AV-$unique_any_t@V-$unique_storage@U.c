/*
 * XREFs of ??$make_wnf_subscription_nothrow@U_VE_PIPE_CLOSED@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@K@Z @ 0x18019BD3C
 * Callers:
 *     ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x18019BC18 (-Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z.c)
 * Callees:
 *     ??$make_wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@01@@Z @ 0x18019BD78 (--$make_wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$f.c)
 */

_QWORD *__fastcall wil::make_wnf_subscription_nothrow<_VE_PIPE_CLOSED>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( (int)wil::details::make_wnf_subscription_state<_VE_PIPE_CLOSED>(a1, a3, a3, &v5) < 0 )
    *a1 = 0LL;
  else
    *a1 = v5;
  return a1;
}
