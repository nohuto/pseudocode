/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@AEBV_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800134AC
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@YAJV_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800130C8 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800138A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>::CAnimationCallbackHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>::`vftable';
  a1[3] = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
