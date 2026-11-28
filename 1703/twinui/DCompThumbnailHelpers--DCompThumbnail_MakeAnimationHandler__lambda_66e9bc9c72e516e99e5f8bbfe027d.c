/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___ @ 0x180332D28
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___ @ 0x180332CC0 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___::CAnimationCallbackHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___ @ 0x180332F64 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_66e9bc9c72e516e99e5f8bbfe027d9d4> preHandler,
        MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem::__l70::<lambda_4c5a7e91a713f1717e0d1c2ef333ae9e> postHandler,
        IDCompBatchAnimationCallback *pBatchCallback,
        IUIAnimationStoryboardEventHandler2 **ppHandler)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_66e9bc9c72e516e99e5f8bbfe027d9d4> *v7; // rax
  const MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem::__l70::<lambda_4c5a7e91a713f1717e0d1c2ef333ae9e> *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rax
  unsigned int v10; // edi

  *ppHandler = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_66e9bc9c72e516e99e5f8bbfe027d9d4> *)operator new(0x28uLL, &std::nothrow);
  if ( v7
    && (DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___::CAnimationCallbackHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___(
          v7,
          v8,
          (IDCompBatchAnimationCallback *)postHandler.animatedThumbnail.ptr_),
        (v5 = v9) != 0LL) )
  {
    v10 = (**v9)(v9, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, ppHandler);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **)))(*v5)[2])(v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)postHandler.animatedThumbnail.ptr_);
  return v10;
}
