/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x1801D2818
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1801D27DC (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1801D2E50 (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1801F065C (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??$out_param@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@Z @ 0x180267734 (--$out_param@V-$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA-AU-$out_param_t@V-$uniq.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  void *v6; // rax
  char *CallbackContext; // rdi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  NTSTATUS v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rax
  WNF_CHANGE_STAMP v12; // r8d
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-20h] BYREF
  char v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = (char *)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                                v6,
                                a2);
  else
    CallbackContext = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))CallbackContext;
  if ( !CallbackContext )
  {
    v9 = -2147024882;
    v10 = 2697LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"internal\\sdk\\inc\\wil/resource.h",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v9 = NtQueryWnfStateData(&WNF_SIO_PIN_ENROLLED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
    {
      v10 = 2704LL;
      goto LABEL_14;
    }
  }
  v11 = wil::out_param<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(v15, CallbackContext + 8);
  v9 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)(v11 + 8),
         WNF_SIO_PIN_ENROLLED,
         v12,
         (PWNF_USER_CALLBACK)lambda_1c45d82fed89936dc7a7b1a447b2de11_::_helper_func_cdecl_,
         CallbackContext,
         0LL,
         0,
         0) | 0x10000000;
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v15[0],
      v15[1]);
  if ( v9 < 0 )
  {
    v10 = 2713LL;
    goto LABEL_14;
  }
  v8 = 0LL;
  *a4 = CallbackContext;
  v9 = 0;
LABEL_16:
  if ( v8 )
    (**v8)(v8, 1LL);
  return (unsigned int)v9;
}
