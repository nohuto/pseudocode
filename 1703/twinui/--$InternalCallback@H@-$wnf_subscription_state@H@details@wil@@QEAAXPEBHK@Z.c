/*
 * XREFs of ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x180027344
 * Callers:
 *     _lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_ @ 0x180027320 (_lambda_99572f710870d967242ce0a5cb8d8509_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::wnf_subscription_state<int>::InternalCallback<int>(
        wil::details::wnf_subscription_state<int> *this,
        const int *stateData,
        unsigned int stateDataSize)
{
  wistd::_Func_base<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  void (__fastcall *Do_call)(wistd::_Func_base<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *, const int *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( stateDataSize != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x1389u, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  Impl = this->m_callback._Impl;
  if ( !Impl )
    __fastfail(7u);
  Do_call = Impl->_Do_call;
  if ( (char *)Do_call == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call )
  {
    wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call((const int *)Impl);
  }
  else if ( (char *)Do_call == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call )
  {
    wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call((const int *)Impl);
  }
  else
  {
    Do_call(Impl, stateData);
  }
}
