/*
 * XREFs of _lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8_ @ 0x180212E64
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___ @ 0x18020A770 (wil--cloud_store--RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_0e7e258dc9a7325498881c2ba1512d20__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18021BB60 (std--_Func_impl_std--_Callable_obj__lambda_0e7e258dc9a7325498881c2ba1512d20__0__std_ea_18021BB60.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x180213820 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c30d14f39c21b1a51818b24fa32dbde8_::_lambda_c30d14f39c21b1a51818b24fa32dbde8_(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rdx
  __int64 *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx

  wil::cloud_store::cloud_store((__int64 *)a1, (__int64 *)a2);
  v4 = (__int64 *)(a1 + 40);
  v5 = (__int64 *)(a2 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 40 != a2 + 40 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = v6;
    v7 = *v4;
    *v4 = *v5;
    *v5 = v7;
  }
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    a1 + 56,
    a2 + 56);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  return a1;
}
