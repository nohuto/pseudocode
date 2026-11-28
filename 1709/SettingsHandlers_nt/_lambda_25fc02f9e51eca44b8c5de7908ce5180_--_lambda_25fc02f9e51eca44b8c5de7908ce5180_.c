/*
 * XREFs of _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D14BC
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___ @ 0x1801CA78C (wil--cloud_store--RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1801D9880 (std--_Func_impl_std--_Callable_obj__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__0__std_ea_1801D9880.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801D1FB8 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_(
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
