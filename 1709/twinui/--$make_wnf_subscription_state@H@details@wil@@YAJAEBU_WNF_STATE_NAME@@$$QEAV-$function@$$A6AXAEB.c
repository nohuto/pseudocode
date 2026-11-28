/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x180094574
 * Callers:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18009453C (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x1800949F0 (--0-$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBH@Z@wistd@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18017C8FC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<int>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(int const &)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_subscription_state<int> **a4)
{
  wil::details::wnf_subscription_state<int> *v6; // rax
  wil::details::wnf_subscription_state<int> *v7; // rax
  wil::details::wnf_subscription_state<int> *CallbackContext; // rsi
  wil::details::wnf_subscription_state<int> *v9; // rbx
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  unsigned int v12; // edi
  unsigned int v14; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-20h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *p_m_subscription; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int bufferSize; // [rsp+90h] [rbp+30h] BYREF

  bufferSize = stateName;
  subscribeFrom = 0;
  *a4 = 0LL;
  v6 = (wil::details::wnf_subscription_state<int> *)operator new(0x80uLL, &std::nothrow);
  if ( v6 )
  {
    wil::details::wnf_subscription_state<int>::wnf_subscription_state<int>(v6, subscriptionState);
    CallbackContext = v7;
  }
  else
  {
    CallbackContext = 0LL;
  }
  v9 = CallbackContext;
  if ( !CallbackContext )
  {
    v12 = -2147024882;
    v14 = 5362;
    goto LABEL_17;
  }
  v10 = subscribeFrom;
  if ( subscribeFrom == -1 )
  {
    bufferSize = 0;
    v12 = NtQueryWnfStateData(&WNF_IMSN_LAUNCHERVISIBILITY, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -805306333 )
    {
      v10 = subscribeFrom;
      goto LABEL_5;
    }
    v14 = 5369;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v14, "internal\\sdk\\inc\\wil\\Resource.h", v12);
    goto LABEL_9;
  }
LABEL_5:
  SubscriptionHandle = 0LL;
  p_m_subscription = &CallbackContext->m_subscription;
  v18 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_IMSN_LAUNCHERVISIBILITY,
          v10,
          (PWNF_USER_CALLBACK)lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v18 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      p_m_subscription,
      (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
  if ( v11 < 0 )
  {
    v12 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x1508u, "internal\\sdk\\inc\\wil\\Resource.h", v11);
  }
  else
  {
    v9 = 0LL;
    *a4 = CallbackContext;
    v12 = 0;
  }
LABEL_9:
  if ( v9 )
    ((void (__fastcall *)(wil::details::wnf_subscription_state<int> *, __int64))v9->~wil::details::wnf_subscription_state<int>)(
      v9,
      1LL);
  return v12;
}
