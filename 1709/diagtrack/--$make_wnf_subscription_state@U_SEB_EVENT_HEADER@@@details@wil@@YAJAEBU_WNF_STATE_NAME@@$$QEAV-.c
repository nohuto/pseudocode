/*
 * XREFs of ??$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@01@@Z @ 0x18007449C
 * Callers:
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x180074150 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180007870 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18004A374 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??0?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@@Z @ 0x180074898 (--0-$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBW4P.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_SEB_EVENT_HEADER>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  void *v7; // rax
  __int64 *CallbackContext; // rsi
  __int64 *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  WNF_CHANGE_STAMP v12; // r8d
  WNF_STATE_NAME v13; // rdx
  NTSTATUS v14; // edi
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  ULONG ChangeStamp; // [rsp+A0h] [rbp+40h] BYREF
  ULONG BufferSize; // [rsp+A8h] [rbp+48h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    CallbackContext = (__int64 *)wil::details::wnf_subscription_state<enum PO_BATTERY_LEVEL>::wnf_subscription_state<enum PO_BATTERY_LEVEL>(
                                   v7,
                                   a2);
  else
    CallbackContext = 0LL;
  v9 = CallbackContext;
  if ( !CallbackContext )
  {
    v10 = -2147024882;
    v11 = 5362LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v10);
    goto LABEL_17;
  }
  v12 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
    {
      v11 = 5369LL;
      goto LABEL_10;
    }
    v12 = ChangeStamp;
  }
  v13 = *StateName;
  SubscriptionHandle = 0LL;
  v17 = 1;
  v14 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          v13,
          v12,
          (PWNF_USER_CALLBACK)lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      CallbackContext + 1,
      (__int64)SubscriptionHandle);
  if ( v14 >= 0 )
  {
    v9 = 0LL;
    *a4 = CallbackContext;
    v10 = 0;
  }
  else
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x1508,
            (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v14);
  }
LABEL_17:
  if ( v9 )
    (*(void (__fastcall **)(__int64 *, __int64))*v9)(v9, 1LL);
  return v10;
}
