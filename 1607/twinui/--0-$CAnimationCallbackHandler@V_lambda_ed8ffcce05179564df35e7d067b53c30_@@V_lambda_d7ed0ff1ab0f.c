/*
 * XREFs of ??0?$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_ed8ffcce05179564df35e7d067b53c30_@@AEBV_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180561928
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180561378 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800138A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>::CAnimationCallbackHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>::`vftable';
  *(_OWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 32) = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
