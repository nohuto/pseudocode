/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180247910
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged @ 0x180249370 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0_ea_180249370.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___::OnCurveChanged @ 0x1802496D0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b01_ea_1802496D0.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged @ 0x180249A60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_180249A60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x180186810 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        IDCompositionAnimation **arg1,
        int *arg2,
        float *arg3)
{
  CDCompositionVariableTransformer *v8; // rax
  CSimpleTempAppVisual *v9; // rax

  result->ptr_ = 0LL;
  v8 = (CDCompositionVariableTransformer *)operator new(0x20uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompositionVariableTransformer::CDCompositionVariableTransformer(v8, *arg1, (float)*arg2, *arg3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v9);
  }
  return result;
}
