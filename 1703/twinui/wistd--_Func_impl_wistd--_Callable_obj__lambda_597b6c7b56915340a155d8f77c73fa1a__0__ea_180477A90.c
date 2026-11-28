/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180477A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1804774B8 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const _WNF_KSCAMERA_STREAMSTATE_INFO **_V0,
        unsigned __int64 *_V1,
        __int64 *a3)
{
  __int64 v3; // r9
  bool v4; // al
  __int64 v5; // rdx
  int *v6; // rdx
  int v7; // eax
  IAgileReference *v8; // rcx
  AgileGitPtr gitController; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a3;
  v4 = 0;
  v5 = *_V1;
  if ( *a3 )
  {
    v6 = (int *)(v5 + 8);
    while ( 1 )
    {
      --v3;
      if ( v4 )
        break;
      v7 = *v6;
      v6 += 4;
      v4 = v7 != 0;
      if ( !v3 )
      {
        if ( !v4 )
          return;
        break;
      }
    }
    v8 = (IAgileReference *)_V0[1];
    gitController._spAgileReference.ptr_ = v8;
    if ( v8 )
      ((void (__fastcall *)(IAgileReference *, int *, __int64 *, __int64))v8->AddRef)(v8, v6, a3, v3);
    InvokeEnsureFlyout((AgileGitPtr)&gitController);
  }
}
