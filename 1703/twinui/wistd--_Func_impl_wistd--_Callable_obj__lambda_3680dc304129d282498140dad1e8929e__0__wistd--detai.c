/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800273A0
 * Callers:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x180027344 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B083C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        AgileGitPtr *_V0,
        unsigned int *a2)
{
  HRESULT v4; // eax
  void *v5; // rcx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallback> *)&ppv);
  v4 = AgileGitPtr::CopyLocal(_V0 + 1, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &ppv);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 272;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      v5,
      v6,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v4);
    goto LABEL_3;
  }
  v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *a2);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 274;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallback> *)&ppv);
}
