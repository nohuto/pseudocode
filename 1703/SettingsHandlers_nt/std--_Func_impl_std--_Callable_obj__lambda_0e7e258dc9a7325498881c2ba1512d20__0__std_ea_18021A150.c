/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0e7e258dc9a7325498881c2ba1512d20__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x18021A150
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_0e7e258dc9a7325498881c2ba1512d20_::_lambda_0e7e258dc9a7325498881c2ba1512d20_ @ 0x180212D24 (_lambda_0e7e258dc9a7325498881c2ba1512d20_--_lambda_0e7e258dc9a7325498881c2ba1512d20_.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_0e7e258dc9a7325498881c2ba1512d20__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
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
    *v2 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *v2 = off_1802D1670;
    lambda_0e7e258dc9a7325498881c2ba1512d20_::_lambda_0e7e258dc9a7325498881c2ba1512d20_((__int64)(v2 + 1), a1 + 8);
  }
  return v2;
}
