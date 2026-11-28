/*
 * XREFs of ??$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@K@Z @ 0x180075210
 * Callers:
 *     ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000BC14 (-BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@01@@Z @ 0x180075248 (--$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 */

_QWORD *__fastcall wil::make_wnf_subscription<enum PO_BATTERY_LEVEL>(_QWORD *a1, __int64 a2, __int64 a3)
{
  int wnf_subscription; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  wnf_subscription = wil::details::make_wnf_subscription_state<enum PO_BATTERY_LEVEL>(a1, a3, a3, &v7, 0);
  if ( wnf_subscription < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5163LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)wnf_subscription);
    __debugbreak();
  }
  *a1 = v7;
  return a1;
}
