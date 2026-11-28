/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___ @ 0x1801CAAA0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801D8440 (std--_Func_impl_std--_Callable_obj__lambda_850582288c0f075ad29f2bb3b211f2da__0__std_ea_1801D8440.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D1728 (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c81667_.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D269C (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--__lambda_ff8db0bdb59fdf3e5f469d9823c81667_.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-110h] BYREF
  __int64 v14; // [rsp+40h] [rbp-108h]
  int v15; // [rsp+4Ch] [rbp-FCh]
  _BYTE v16[216]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD *v17; // [rsp+138h] [rbp-10h]

  v12[2] = -2LL;
  *a1 = 0LL;
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667_(v16, a4);
  v17 = a1;
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7, v9);
  v12[0] = off_1802857D8;
  v12[1] = v16;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_(v16);
  return a1;
}
