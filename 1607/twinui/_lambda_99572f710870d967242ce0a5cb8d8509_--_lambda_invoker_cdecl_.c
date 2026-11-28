/*
 * XREFs of _lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_ @ 0x180007310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x180007370 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        const char *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, const void *, PWNF_TYPE_ID); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a6 != 4 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1004,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        a4);
      __debugbreak();
    }
    v6 = *((_QWORD *)a4 + 14);
    if ( !v6 )
      __fastfail(7u);
    v7 = *(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_2491d1b35770b3c6a28e1dccdfc954be_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_2491d1b35770b3c6a28e1dccdfc954be_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        v6,
        a5,
        a3);
    else
      v7(v6, a5, a3);
  }
  return 0LL;
}
