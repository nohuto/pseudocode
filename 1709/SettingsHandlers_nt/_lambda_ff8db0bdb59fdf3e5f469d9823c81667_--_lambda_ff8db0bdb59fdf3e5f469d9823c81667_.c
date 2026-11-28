/*
 * XREFs of _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D1728
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___ @ 0x1801CAAA0 (wil--cloud_store--RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1801D97C0 (std--_Func_impl_std--_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std_ea_1801D97C0.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801D1E78 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667_(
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a1 + 56,
    a2 + 56);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a2 + 200);
  *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 208);
  return a1;
}
