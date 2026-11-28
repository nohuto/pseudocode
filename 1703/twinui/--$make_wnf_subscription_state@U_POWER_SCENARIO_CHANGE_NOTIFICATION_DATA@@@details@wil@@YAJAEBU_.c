/*
 * XREFs of ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x180026E28
 * Callers:
 *     ??$make_wnf_subscription_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@K@Z @ 0x180026DF0 (--$make_wnf_subscription_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YA-AV-$unique_.c)
 * Callees:
 *     ??0?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@@Z @ 0x180027050 (--0-$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAA@$$QEAV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800BCF64 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A31DC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA> **a4)
{
  wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA> *v6; // rax
  __int64 v7; // rax
  __int64 CallbackContext; // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  unsigned int v10; // edi
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v11; // rax
  WNF_CHANGE_STAMP v12; // r8d
  NTSTATUS v13; // edi
  unsigned int v15; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-28h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int bufferSize; // [rsp+80h] [rbp+18h] BYREF

  bufferSize = stateName;
  *a4 = 0LL;
  subscribeFrom = -1;
  v6 = (wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA> *)operator new(
                                                                                           0x80uLL,
                                                                                           &std::nothrow);
  if ( v6 )
  {
    wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
      v6,
      subscriptionState);
    CallbackContext = v7;
  }
  else
  {
    CallbackContext = 0LL;
  }
  v9 = (void (__fastcall ***)(_QWORD, __int64))CallbackContext;
  if ( !CallbackContext )
  {
    v10 = -2147024882;
    v15 = 5024;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "internal\\sdk\\inc\\wil\\Resource.h", v10);
    goto LABEL_9;
  }
  bufferSize = 0;
  v10 = NtQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
  {
    v15 = 5031;
    goto LABEL_16;
  }
  v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          &result,
          (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)(CallbackContext + 8));
  v13 = RtlSubscribeWnfStateChangeNotification(
          (PVOID *)&v11->pRaw,
          WNF_PO_SCENARIO_CHANGE,
          v12,
          lambda_7feb4c4ae3554437f550f67ac7b5118f_::_lambda_invoker_cdecl_,
          (PVOID)CallbackContext,
          0LL,
          0,
          0);
  if ( result.replace )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *)result.wrapper,
      (_WNF_USER_SUBSCRIPTION *)result.pRaw);
  if ( v13 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x13B6u, "internal\\sdk\\inc\\wil\\Resource.h", v13);
  }
  else
  {
    v9 = 0LL;
    *a4 = (wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA> *)CallbackContext;
    v10 = 0;
  }
LABEL_9:
  if ( v9 )
    (**v9)(v9, 1LL);
  return v10;
}
