/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180158BA0
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180158B68 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x180158D1C (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801599C4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180159FB8 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  void *v6; // rax
  char *v7; // rsi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  unsigned __int32 v9; // edi
  __int64 v10; // rdx
  WNF_CHANGE_STAMP v11; // r8d
  NTSTATUS v12; // edi
  int CallbackContext; // [rsp+20h] [rbp-40h]
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  char *v16; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG BufferSize; // [rsp+90h] [rbp+30h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = (char *)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                   v6,
                   a2);
  else
    v7 = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v10 = 5362LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v9);
    goto LABEL_17;
  }
  v11 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v9 = NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
    {
      v10 = 5369LL;
      goto LABEL_10;
    }
    v11 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v16 = v7 + 8;
  v18 = 1;
  v12 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED,
          v11,
          (PWNF_USER_CALLBACK)lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_,
          v7,
          0LL,
          0,
          0);
  if ( v18 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v16,
      SubscriptionHandle);
  if ( v12 >= 0 )
  {
    v8 = 0LL;
    *a4 = v7;
    v9 = 0;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x1508,
           (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v12,
           CallbackContext);
  }
LABEL_17:
  if ( v8 )
    (**v8)(v8, 1LL);
  return v9;
}
