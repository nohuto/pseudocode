/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x180340108
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x1803400A0 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca116.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x180340270 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_e96d0d7f7987ba8ca1b7075d0bea141e> preHandler,
        VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_e96d0d7f7987ba8ca1b7075d0bea141e> *v7; // rax
  const VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rax
  unsigned int v10; // edi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_e96d0d7f7987ba8ca1b7075d0bea141e> *)operator new(0x28uLL, &std::nothrow);
  if ( v7
    && (DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___::CAnimationCallbackHandler__lambda_e96d0d7f7987ba8ca1b7075d0bea141e___lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___(
          v7,
          v8,
          (IDCompBatchAnimationCallback *)postHandler.newDesktopButton.ptr_),
        (v5 = v9) != 0LL) )
  {
    v10 = (**v9)(v9, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **)))(*v5)[2])(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)postHandler.newDesktopButton.ptr_);
  return v10;
}
