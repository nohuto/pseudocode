/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x1803400A0
 * Callers:
 *     ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180340400 (-AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@Item.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x180340108 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea1.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___(
        VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> postHandler,
        IVirtualDesktopNewElement *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a3)
{
  IVirtualDesktopNewElement *v4; // rcx
  unsigned int AnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3; // ebx
  VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> v8; // [rsp+38h] [rbp+10h] BYREF

  v8.newDesktopButton.ptr_ = ppHandler;
  *a3 = 0LL;
  v4 = (IVirtualDesktopNewElement *)postHandler.newDesktopButton.ptr_->__vftable;
  v8.newDesktopButton.ptr_ = v4;
  if ( v4 )
    v4->AddRef(v4);
  AnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___(0, (VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3>)&v8, (IDCompBatchAnimationCallback *)a3, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)postHandler.newDesktopButton.ptr_);
  return AnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3;
}
