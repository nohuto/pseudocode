/*
 * XREFs of ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800A0CB0
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800A2D7C (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@@Z @ 0x1800A1B60 (--0-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV-$fu.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800BCF64 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> **a4)
{
  wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *v6; // rax
  __int64 v7; // rax
  __int64 CallbackContext; // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v10; // rax
  WNF_CHANGE_STAMP v11; // r8d
  HRESULT v12; // edi
  unsigned int v14; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-28h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int bufferSize; // [rsp+80h] [rbp+18h] BYREF

  bufferSize = stateName;
  subscribeFrom = 0;
  *a4 = 0LL;
  v6 = (wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *)operator new(
                                                                                       0x80uLL,
                                                                                       &std::nothrow);
  if ( v6 )
  {
    wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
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
    v12 = -2147024882;
    v14 = 5092;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v14, "internal\\sdk\\inc\\wil\\resource.h", v12);
    goto LABEL_9;
  }
  if ( subscribeFrom == -1 )
  {
    bufferSize = 0;
    v12 = NtQueryWnfStateData(&WNF_KSV_STREAMSTATE, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -805306333 )
    {
      v14 = 5099;
      goto LABEL_17;
    }
  }
  v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          &result,
          (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)(CallbackContext + 8));
  v12 = RtlSubscribeWnfStateChangeNotification(
          (PVOID *)&v10->pRaw,
          WNF_KSV_STREAMSTATE,
          v11,
          lambda_16e6b37e23f0fe9e5097d658b10aaf71_::_lambda_invoker_cdecl_,
          (PVOID)CallbackContext,
          0LL,
          0,
          0) | 0x10000000;
  if ( result.replace )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *)result.wrapper,
      (_WNF_USER_SUBSCRIPTION *)result.pRaw);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x13F4u, "internal\\sdk\\inc\\wil\\resource.h", v12);
  }
  else
  {
    v9 = 0LL;
    *a4 = (wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *)CallbackContext;
    v12 = 0;
  }
LABEL_9:
  if ( v9 )
    (**v9)(v9, 1LL);
  return (unsigned int)v12;
}
