/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180094C4C
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180094C0C (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Resetm@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z @ 0x180094E64 (-_Resetm@-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18017C8FC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        const _WNF_STATE_NAME *stateName,
        wistd::function<void __cdecl(void)> *callback,
        WNF_CHANGE_STAMP subscribeFrom,
        wil::details::wnf_subscription_state<wil::details::empty_wnf_state> **subscriptionState)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *v7; // rax
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *CallbackContext; // rdi
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *v9; // rbx
  WNF_CHANGE_STAMP v10; // r8d
  WNF_STATE_NAME v11; // rdx
  NTSTATUS v12; // esi
  unsigned int v13; // esi
  unsigned int v15; // edx
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v17; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int bufferSize; // [rsp+A8h] [rbp+48h] BYREF

  ChangeStamp = subscribeFrom;
  *subscriptionState = 0LL;
  v7 = (wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *)operator new(0x80uLL, &std::nothrow);
  CallbackContext = v7;
  if ( v7 )
  {
    v7->m_subscription.m_ptr = 0LL;
    v7->__vftable = (wil::details::wnf_subscription_state<wil::details::empty_wnf_state>_vtbl *)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
    v7->m_callback._Impl = 0LL;
    wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Resetm(
      &v7->m_callback,
      callback);
  }
  else
  {
    CallbackContext = 0LL;
  }
  v9 = CallbackContext;
  if ( !CallbackContext )
  {
    v13 = -2147024882;
    v15 = 5362;
    goto LABEL_18;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    bufferSize = 0;
    v13 = NtQueryWnfStateData(stateName, 0LL, 0LL, &ChangeStamp, 0LL, &bufferSize) | 0x10000000;
    if ( (int)(v13 + 0x80000000) < 0 || v13 == -805306333 )
    {
      v10 = ChangeStamp;
      goto LABEL_5;
    }
    v15 = 5369;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "internal\\sdk\\inc\\wil\\Resource.h", v13);
    goto LABEL_9;
  }
LABEL_5:
  v11 = *stateName;
  SubscriptionHandle = 0LL;
  v17 = 1;
  v12 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          v11,
          v10,
          lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      &CallbackContext->m_subscription,
      (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
  if ( v12 < 0 )
  {
    v13 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x1508u, "internal\\sdk\\inc\\wil\\Resource.h", v12);
  }
  else
  {
    v9 = 0LL;
    *subscriptionState = CallbackContext;
    v13 = 0;
  }
LABEL_9:
  if ( v9 )
    ((void (__fastcall *)(wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *, __int64))v9->~wil::details::wnf_subscription_state<wil::details::empty_wnf_state>)(
      v9,
      1LL);
  return v13;
}
