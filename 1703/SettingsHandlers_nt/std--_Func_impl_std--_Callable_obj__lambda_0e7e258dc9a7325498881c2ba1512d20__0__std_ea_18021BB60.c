/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0e7e258dc9a7325498881c2ba1512d20__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18021BB60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8_ @ 0x180212E64 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--_lambda_c30d14f39c21b1a51818b24fa32dbde8_.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall std::_Func_impl_std::_Callable_obj__lambda_0e7e258dc9a7325498881c2ba1512d20__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = (char *)operator new(0xA8uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *(_QWORD *)v2 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_QWORD *)v2 = off_1802D1670;
    *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
    *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
    v2[40] = *(_BYTE *)(a1 + 40);
    lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8_((__int64)(v2 + 48), a1 + 48);
  }
  return v2;
}
