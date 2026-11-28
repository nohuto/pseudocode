/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x18022F498
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x18022F50C (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x18015E7F0 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        IDCompositionAnimation **<args_0>,
        float *<args_1>,
        float *<args_2>)
{
  CDCompositionVariableTransformer *v8; // rax
  CSimpleTempAppVisual *v9; // rax

  result->ptr_ = 0LL;
  v8 = (CDCompositionVariableTransformer *)operator new(0x20uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompositionVariableTransformer::CDCompositionVariableTransformer(v8, *<args_0>, *<args_1>, *<args_2>);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v9);
  }
  return result;
}
