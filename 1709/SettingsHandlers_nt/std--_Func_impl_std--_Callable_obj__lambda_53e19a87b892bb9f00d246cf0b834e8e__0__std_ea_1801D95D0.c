/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1801D95D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_ @ 0x1801D161C (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22_.c)
 */

char *__fastcall std::_Func_impl_std::_Callable_obj__lambda_53e19a87b892bb9f00d246cf0b834e8e__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = (char *)operator new(0x78uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *(_QWORD *)v2 = off_18024B088;
    *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
    *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
    v2[40] = *(_BYTE *)(a1 + 40);
    lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_((__int64 *)v2 + 6, a1 + 48);
  }
  return v2;
}
