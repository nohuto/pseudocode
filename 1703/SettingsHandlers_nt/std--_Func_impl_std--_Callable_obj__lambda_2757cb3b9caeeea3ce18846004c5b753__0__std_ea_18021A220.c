/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_2757cb3b9caeeea3ce18846004c5b753__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x18021A220
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_2757cb3b9caeeea3ce18846004c5b753_::_lambda_2757cb3b9caeeea3ce18846004c5b753_ @ 0x180212D58 (_lambda_2757cb3b9caeeea3ce18846004c5b753_--_lambda_2757cb3b9caeeea3ce18846004c5b753_.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_2757cb3b9caeeea3ce18846004c5b753__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x110uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *v2 = off_1802D1638;
    lambda_2757cb3b9caeeea3ce18846004c5b753_::_lambda_2757cb3b9caeeea3ce18846004c5b753_((__int64)(v2 + 1), a1 + 8);
  }
  return v2;
}
