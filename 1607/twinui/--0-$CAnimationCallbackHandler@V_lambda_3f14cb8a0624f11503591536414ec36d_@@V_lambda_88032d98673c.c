/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_3f14cb8a0624f11503591536414ec36d_@@AEBV_lambda_88032d98673c75c82401aed8ec27639f_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18043B594
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@@DCompThumbnailHelpers@@YAJV_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043B2A4 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_8803.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800138A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>::CAnimationCallbackHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>::`vftable';
  a1[3] = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
