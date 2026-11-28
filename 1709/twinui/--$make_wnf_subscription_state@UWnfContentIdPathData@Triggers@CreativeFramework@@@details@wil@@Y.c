/*
 * XREFs of ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x180092A20
 * Callers:
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180092950 (_lambda_46098788e96607ba4d9a07a7aef247af_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@@Z @ 0x180093618 (--0-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18017C8FC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> **a4)
{
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *v6; // rax
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *v7; // rax
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *CallbackContext; // rsi
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *v9; // rbx
  unsigned int v10; // edi
  NTSTATUS v11; // edi
  unsigned int v13; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-20h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *p_m_subscription; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int bufferSize; // [rsp+90h] [rbp+30h] BYREF

  bufferSize = stateName;
  *a4 = 0LL;
  subscribeFrom = -1;
  v6 = (wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *)operator new(
                                                                                                    0x80uLL,
                                                                                                    &std::nothrow);
  if ( v6 )
  {
    wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
      v6,
      subscriptionState);
    CallbackContext = v7;
  }
  else
  {
    CallbackContext = 0LL;
  }
  v9 = CallbackContext;
  if ( !CallbackContext )
  {
    v10 = -2147024882;
    v13 = 5362;
    goto LABEL_16;
  }
  bufferSize = 0;
  v10 = NtQueryWnfStateData(&WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
  {
    v13 = 5369;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "internal\\sdk\\inc\\wil\\resource.h", v10);
    goto LABEL_9;
  }
  SubscriptionHandle = 0LL;
  p_m_subscription = &CallbackContext->m_subscription;
  v17 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED,
          subscribeFrom,
          lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      p_m_subscription,
      (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
  if ( v11 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x1508u, "internal\\sdk\\inc\\wil\\resource.h", v11);
  }
  else
  {
    v9 = 0LL;
    *a4 = CallbackContext;
    v10 = 0;
  }
LABEL_9:
  if ( v9 )
    ((void (__fastcall *)(wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *, __int64))v9->~wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>)(
      v9,
      1LL);
  return v10;
}
