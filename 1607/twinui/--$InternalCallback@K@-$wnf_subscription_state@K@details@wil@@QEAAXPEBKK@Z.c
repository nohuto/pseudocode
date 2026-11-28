/*
 * XREFs of ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180007278
 * Callers:
 *     _lambda_82666371df6783f12a6dd836dd4357c8_::_lambda_invoker_cdecl_ @ 0x180007250 (_lambda_82666371df6783f12a6dd836dd4357c8_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(
        __int64 a1,
        __int64 a2,
        int a3,
        const char *a4)
{
  __int64 v4; // rcx
  __int64 (*v5)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1004,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      a4);
    __debugbreak();
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 16LL);
  if ( v5 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3a4d08071334b0193bb2f60860ca059_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
    return wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3a4d08071334b0193bb2f60860ca059_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call();
  else
    return v5();
}
