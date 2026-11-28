/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbnailHelpers@@YAJV_lambda_6322593fd6617ded31d0a35e6b081f9a_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18055C6B4
 * Callers:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180560340 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbnailHelpers@@YAJV_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18055C7C0 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_6322593fd6617ded31d0a35e6b081f9a_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v4 = a3;
  v8 = *a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  LOBYTE(v5) = 0;
  LODWORD(v4) = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_c66964d4c04018f15f5ab93036354322_,_lambda_6322593fd6617ded31d0a35e6b081f9a_>(
                  v5,
                  &v8,
                  v6,
                  v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
