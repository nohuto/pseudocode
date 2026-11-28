/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1801D9880
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D14BC (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180_.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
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
    *(_QWORD *)v2 = off_180285710;
    *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
    *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
    v2[40] = *(_BYTE *)(a1 + 40);
    lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_((__int64)(v2 + 48), a1 + 48);
  }
  return v2;
}
