/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800ECD40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_ @ 0x1800E0934 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl_std::_Callable_obj__lambda_29acf63ccb9c30523f709ffe84d4e4e0__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = (char *)operator new(0xA0uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *(_QWORD *)v2 = off_180296F68;
    *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
    *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
    v2[40] = *(_BYTE *)(a1 + 40);
    lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_((__int64)(v2 + 48), a1 + 48);
  }
  return v2;
}
