/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___ @ 0x1800C68C0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800CDB90 (std--_Func_impl_std--_Callable_obj__lambda_26216c96e6fb4d30fb51c21f81bf4f38__0__std_ea_1800CDB90.c)
 * Callees:
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_ @ 0x1800C88AC (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800C90D4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_ @ 0x1800C977C (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800CC6F0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[3]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-98h]
  int v14; // [rsp+4Ch] [rbp-8Ch]
  _BYTE v15[104]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD *v16; // [rsp+C8h] [rbp-10h]

  v11[2] = -2LL;
  *a1 = 0LL;
  lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_(v15, a4);
  v16 = a1;
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  v11[0] = off_180262740;
  v11[1] = v15;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 0x5E9FA1u, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::__lambda_762d16a4a4c365d0db516ddbd0d7ec1d_(v15);
  return a1;
}
