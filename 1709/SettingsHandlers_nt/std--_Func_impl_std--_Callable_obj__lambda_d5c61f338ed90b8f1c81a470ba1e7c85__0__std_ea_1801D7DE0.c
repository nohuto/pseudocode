/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1801D7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_d5c61f338ed90b8f1c81a470ba1e7c85_::_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_ @ 0x1801D16F4 (_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_--_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0xA8uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = off_180285710;
    lambda_d5c61f338ed90b8f1c81a470ba1e7c85_::_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_((__int64)(v2 + 1), a1 + 8);
  }
  return v2;
}
