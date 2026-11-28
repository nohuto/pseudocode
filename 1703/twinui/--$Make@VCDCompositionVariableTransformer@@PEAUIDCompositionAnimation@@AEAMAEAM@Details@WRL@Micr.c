/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x18024C5C8
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x18024C63C (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x180186810 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        IDCompositionAnimation **arg1,
        float *arg2,
        float *arg3)
{
  CDCompositionVariableTransformer *v8; // rax
  CSimpleTempAppVisual *v9; // rax

  result->ptr_ = 0LL;
  v8 = (CDCompositionVariableTransformer *)operator new(0x20uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompositionVariableTransformer::CDCompositionVariableTransformer(v8, *arg1, *arg2, *arg3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v9);
  }
  return result;
}
