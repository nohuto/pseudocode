/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x1801372A4
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180137264 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Resetm@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z @ 0x18013749C (-_Resetm@-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180137544 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        PCWNF_STATE_NAME StateName,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  void (__fastcall ***CallbackContext)(_QWORD, __int64); // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  __int64 v10; // rax
  WNF_CHANGE_STAMP v11; // r8d
  NTSTATUS v12; // edi
  int v13; // edi
  __int64 v15; // rdx
  ULONG ChangeStamp; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG BufferSize; // [rsp+90h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v7 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  CallbackContext = (void (__fastcall ***)(_QWORD, __int64))v7;
  if ( v7 )
  {
    v7[1] = 0LL;
    *v7 = &wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
    v7[14] = 0LL;
    wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Resetm(
      v7 + 2,
      a2);
  }
  else
  {
    CallbackContext = 0LL;
  }
  v9 = CallbackContext;
  if ( CallbackContext )
  {
    if ( ChangeStamp != -1
      || (BufferSize = 0,
          v13 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000,
          (int)(v13 + 0x80000000) < 0)
      || v13 == -805306333 )
    {
      v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
              (__int64)v17,
              (__int64)(CallbackContext + 1));
      v12 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)(v10 + 8),
              *StateName,
              v11,
              lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_,
              CallbackContext,
              0LL,
              0,
              0);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(v17);
      v13 = v12 | 0x10000000;
      if ( v13 >= 0 )
      {
        v9 = 0LL;
        *a4 = CallbackContext;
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
    (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)(unsigned int)v13);
LABEL_7:
  if ( v9 )
    (**v9)(v9, 1LL);
  return (unsigned int)v13;
}
