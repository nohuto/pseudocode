/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x1801A2814
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180135794 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x180135A48 (--0-$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBH@Z@wistd@@@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180137544 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<int>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        wil::details::wnf_subscription_state_base **a4)
{
  wil::details::wnf_subscription_state_base *v6; // rax
  wil::details::wnf_subscription_state_base *CallbackContext; // rsi
  wil::details::wnf_subscription_state_base *v8; // rbx
  __int64 v9; // rax
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  int v12; // edi
  __int64 v14; // rdx
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = (wil::details::wnf_subscription_state_base *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = wil::details::wnf_subscription_state<int>::wnf_subscription_state<int>(v6, a2);
  else
    CallbackContext = 0LL;
  v8 = CallbackContext;
  if ( CallbackContext )
  {
    if ( ChangeStamp != -1
      || (BufferSize = 0,
          v12 = NtQueryWnfStateData(&WNF_IMSN_LAUNCHERVISIBILITY, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000,
          (int)(v12 + 0x80000000) < 0)
      || v12 == -805306333 )
    {
      v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
             (__int64)v16,
             (__int64)CallbackContext + 8);
      v11 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)(v9 + 8),
              WNF_IMSN_LAUNCHERVISIBILITY,
              v10,
              (PWNF_USER_CALLBACK)lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_,
              CallbackContext,
              0LL,
              0,
              0);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)v16);
      v12 = v11 | 0x10000000;
      if ( v12 >= 0 )
      {
        v8 = 0LL;
        *a4 = CallbackContext;
        v12 = 0;
        goto LABEL_7;
      }
      v14 = 4145LL;
    }
    else
    {
      v14 = 4130LL;
    }
  }
  else
  {
    v12 = -2147024882;
    v14 = 4123LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)(unsigned int)v12);
LABEL_7:
  if ( v8 )
    (**(void (__fastcall ***)(wil::details::wnf_subscription_state_base *, __int64))v8)(v8, 1LL);
  return (unsigned int)v12;
}
