/*
 * XREFs of ??$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@01@@Z @ 0x18000DF78
 * Callers:
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x18000DF34 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18000E064 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CryptXmlClose.c)
 *     ??0?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@@Z @ 0x18000E074 (--0-$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBW4P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800759E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18007A420 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_SEB_EVENT_HEADER>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  void *v7; // rax
  char *v8; // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  __int64 v10; // rax
  WNF_CHANGE_STAMP v11; // r8d
  NTSTATUS v12; // edi
  unsigned __int32 v13; // edi
  __int64 v15; // rdx
  int CallbackContext; // [rsp+20h] [rbp-58h]
  int CallbackContexta; // [rsp+20h] [rbp-58h]
  _QWORD v18[2]; // [rsp+40h] [rbp-38h] BYREF
  char v19; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+90h] [rbp+18h] BYREF
  ULONG BufferSize; // [rsp+98h] [rbp+20h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = (char *)wil::details::wnf_subscription_state<enum PO_BATTERY_LEVEL>::wnf_subscription_state<enum PO_BATTERY_LEVEL>(
                   v7,
                   a2);
  else
    v8 = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))v8;
  if ( !v8 )
  {
    v13 = -2147024882;
    v15 = 5024LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v13,
      CallbackContext);
    goto LABEL_9;
  }
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v13 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -805306333 )
    {
      v15 = 5031LL;
      goto LABEL_17;
    }
  }
  v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>(
          v18,
          v8 + 8);
  v12 = RtlSubscribeWnfStateChangeNotification(
          (PVOID *)(v10 + 8),
          *StateName,
          v11,
          lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_,
          v8,
          0LL,
          0,
          0);
  if ( v19 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v18[0],
      v18[1]);
  if ( v12 < 0 )
  {
    v13 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x13B6,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v12,
            CallbackContexta);
  }
  else
  {
    v9 = 0LL;
    *a4 = v8;
    v13 = 0;
  }
LABEL_9:
  if ( v9 )
    (**v9)(v9, 1LL);
  return v13;
}
