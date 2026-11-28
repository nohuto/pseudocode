/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3330
 * Callers:
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1800A7FF4 (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@Z @ 0x1800A8160 (--$_InitializeVariable@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@Z @ 0x1800A83C8 (--$_InitializeVariable@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1070 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHan_ea_1801E1070.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  __int64 *v5; // r8
  __int64 v6; // r10
  __int64 v7; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_72895e91_0145_4c21_9192_5aab40eddf80) )
    {
      *v5 = v6;
    }
    else
    {
      if ( !InlineIsEqualGUID(v4, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086) )
        return (unsigned int)-2147467262;
      *v5 = v7 + 8;
    }
    a1 = *v5;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return v3;
}
