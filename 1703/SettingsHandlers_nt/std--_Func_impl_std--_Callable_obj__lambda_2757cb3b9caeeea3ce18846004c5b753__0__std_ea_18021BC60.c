/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_2757cb3b9caeeea3ce18846004c5b753__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18021BC60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b_ @ 0x180212F90 (_lambda_d326535aef8468f9630375a8d225ac0b_--_lambda_d326535aef8468f9630375a8d225ac0b_.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall std::_Func_impl_std::_Callable_obj__lambda_2757cb3b9caeeea3ce18846004c5b753__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = (char *)operator new(0x110uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *(_QWORD *)v2 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_QWORD *)v2 = off_1802D1638;
    *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
    *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
    v2[40] = *(_BYTE *)(a1 + 40);
    lambda_d326535aef8468f9630375a8d225ac0b_::_lambda_d326535aef8468f9630375a8d225ac0b_((__int64)(v2 + 48), a1 + 48);
  }
  return v2;
}
