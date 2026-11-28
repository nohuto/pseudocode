/*
 * XREFs of ??$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@01@@Z @ 0x1800155AC
 * Callers:
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x180015560 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180015694 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800156B8 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CryptXmlClose.c)
 *     ??0?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@@Z @ 0x1800156D0 (--0-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBU_S.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180052370 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_SEB_EVENT_HEADER>(
        PCWNF_STATE_NAME StateName,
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
  int v13; // edi
  __int64 v15; // rdx
  int CallbackContext; // [rsp+20h] [rbp-58h]
  _BYTE v17[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+90h] [rbp+18h] BYREF
  ULONG BufferSize; // [rsp+98h] [rbp+20h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = (char *)wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::wnf_subscription_state<_SEB_EVENT_HEADER>(
                   v7,
                   a2);
  else
    v8 = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))v8;
  if ( v8 )
  {
    if ( ChangeStamp != -1
      || (BufferSize = 0,
          v13 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000,
          (int)(v13 + 0x80000000) < 0)
      || v13 == -805306333 )
    {
      v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>(
              v17,
              v8 + 8);
      v12 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)(v10 + 8),
              *StateName,
              v11,
              (PWNF_USER_CALLBACK)lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_,
              v8,
              0LL,
              0,
              0);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(v17);
      v13 = v12 | 0x10000000;
      if ( v13 >= 0 )
      {
        v9 = 0LL;
        *a4 = v8;
        v13 = 0;
        goto LABEL_7;
      }
      v15 = 4145LL;
    }
    else
    {
      v15 = 4130LL;
    }
  }
  else
  {
    v13 = -2147024882;
    v15 = 4123LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)(unsigned int)v13,
    CallbackContext);
LABEL_7:
  if ( v9 )
    (**v9)(v9, 1LL);
  return (unsigned int)v13;
}
