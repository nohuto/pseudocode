/*
 * XREFs of DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x180340270
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x180340108 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1802D68FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 */

void __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *postHandler,
        const VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> *pBatchCallback,
        IDCompBatchAnimationCallback *preHandler,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *a4)
{
  IDCompBatchAnimationCallback_vtbl *v7; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(postHandler);
  postHandler->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___::_vftable_;
  v7 = preHandler->__vftable;
  *(IDCompBatchAnimationCallback *)&postHandler[1].gap8 = (IDCompBatchAnimationCallback)preHandler->__vftable;
  if ( v7 )
    (*((void (__fastcall **)(IDCompBatchAnimationCallback_vtbl *))v7->QueryInterface + 1))(v7);
  postHandler[2].__vftable = a4;
  if ( a4 )
    (*((void (__fastcall **)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *))a4->QueryInterface
     + 1))(a4);
}
