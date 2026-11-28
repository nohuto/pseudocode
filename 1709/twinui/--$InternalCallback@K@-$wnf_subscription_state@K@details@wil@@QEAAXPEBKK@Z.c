/*
 * XREFs of ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x18000D044
 * Callers:
 *     _lambda_82666371df6783f12a6dd836dd4357c8_::_lambda_invoker_cdecl_ @ 0x18000D020 (_lambda_82666371df6783f12a6dd836dd4357c8_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(
        wil::details::wnf_subscription_state<unsigned long> *this,
        const unsigned int *stateData,
        unsigned int stateDataSize)
{
  wistd::_Func_base<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  void (__fastcall *Do_call)(wistd::_Func_base<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *, const unsigned int *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( stateDataSize != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x14DBu, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  Impl = this->m_callback._Impl;
  if ( !Impl )
    __fastfail(7u);
  Do_call = Impl->_Do_call;
  if ( (char *)Do_call == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_b3a4d08071334b0193bb2f60860ca059__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call )
    wistd::_Func_impl_wistd::_Callable_obj__lambda_b3a4d08071334b0193bb2f60860ca059__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call((const unsigned int *)Impl);
  else
    Do_call(Impl, stateData);
}
