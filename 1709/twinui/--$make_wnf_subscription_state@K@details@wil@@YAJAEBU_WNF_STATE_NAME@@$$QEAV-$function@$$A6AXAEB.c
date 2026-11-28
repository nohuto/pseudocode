/*
 * XREFs of ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x18009469C
 * Callers:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180094660 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1800947E4 (--$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProcess@K.c)
 *     ??0?$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@@Z @ 0x180094B14 (--0-$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBK@Z@wistd@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18017C8FC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<unsigned long>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(unsigned long const &)> *subscribeFrom,
        unsigned int subscriptionState,
        wil::details::wnf_subscription_state<unsigned long> **stateName)
{
  wil::details::wnf_subscription_state<unsigned long> *v6; // rax
  __int64 v7; // rax
  __int64 CallbackContext; // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  unsigned int v10; // edi
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v11; // rax
  WNF_CHANGE_STAMP v12; // r8d
  NTSTATUS v13; // edi
  unsigned int v15; // edx
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > result; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  const _WNF_STATE_NAME *bufferSize; // [rsp+80h] [rbp+8h] BYREF
  unsigned int ChangeStamp; // [rsp+90h] [rbp+18h] BYREF

  ChangeStamp = subscriptionState;
  bufferSize = callback;
  *stateName = 0LL;
  v6 = (wil::details::wnf_subscription_state<unsigned long> *)operator new(0x80uLL, &std::nothrow);
  if ( v6 )
  {
    wil::details::wnf_subscription_state<unsigned long>::wnf_subscription_state<unsigned long>(v6, subscribeFrom);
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
    v15 = 5362;
    goto LABEL_17;
  }
  if ( ChangeStamp == -1 )
  {
    LODWORD(bufferSize) = 0;
    v10 = NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_ACTIVE, 0LL, 0LL, &ChangeStamp, 0LL, (PULONG)&bufferSize) | 0x10000000;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
    {
      v15 = 5369;
LABEL_17:
      wil::details::in1diag3::Return_Hr(retaddr, v15, "internal\\sdk\\inc\\wil\\Resource.h", v10);
      goto LABEL_10;
    }
  }
  v11 = wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
          &result,
          (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)(CallbackContext + 8));
  v13 = RtlSubscribeWnfStateChangeNotification(
          &v11->pRaw,
          WNF_SHEL_LOCKSCREEN_ACTIVE,
          v12,
          (PWNF_USER_CALLBACK)lambda_82666371df6783f12a6dd836dd4357c8_::_lambda_invoker_cdecl_,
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
    v10 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x1508u, "internal\\sdk\\inc\\wil\\Resource.h", v13);
  }
  else
  {
    v9 = 0LL;
    *stateName = (wil::details::wnf_subscription_state<unsigned long> *)CallbackContext;
    v10 = 0;
  }
LABEL_10:
  if ( v9 )
    (**v9)(v9, 1LL);
  return v10;
}
