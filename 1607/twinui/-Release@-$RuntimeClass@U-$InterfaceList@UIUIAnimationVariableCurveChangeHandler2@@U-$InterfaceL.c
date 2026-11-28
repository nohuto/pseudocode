/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C33A0
 * Callers:
 *     ??$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@Z @ 0x18000F184 (--$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1800A7FF4 (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@Z @ 0x1800A8160 (--$_InitializeVariable@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@Z @ 0x1800A83C8 (--$_InitializeVariable@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E1100 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@_ea_1801E1100.c)
 * Callees:
 *     ??_G?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800C34E0 (--_G-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThu.c)
 *     ??_E?$CVariableCurveChangeHandler@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800C39D0 (--_E-$CVariableCurveChangeHandler@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThu.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10
  void (__fastcall *v4)(__int64, __int64); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL);
      v5 = v2 + 1;
      if ( (char *)v4 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_47fe92fe56a9b5e2ad8ee515fac88838_>::`vector deleting destructor' )
      {
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_47fe92fe56a9b5e2ad8ee515fac88838_>::`vector deleting destructor'(v3);
      }
      else if ( (char *)v4 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::`scalar deleting destructor' )
      {
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::`scalar deleting destructor'(
          v3,
          v5);
      }
      else
      {
        v4(v3, v5);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
