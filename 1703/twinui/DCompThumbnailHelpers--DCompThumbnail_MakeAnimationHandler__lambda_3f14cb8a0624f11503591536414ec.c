/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___ @ 0x18033E0F8
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18033E5C0 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___ @ 0x18033E3CC (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_3f14cb8a0624f11503591536414ec36d> preHandler,
        ItemAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_88032d98673c75c82401aed8ec27639f> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_3f14cb8a0624f11503591536414ec36d> *v7; // rax
  const ItemAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_88032d98673c75c82401aed8ec27639f> *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rax
  unsigned int v10; // esi
  ItemAnimationCoordinatorBase_vtbl *v11; // rcx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_3f14cb8a0624f11503591536414ec36d> *)operator new(0x28uLL, &std::nothrow);
  if ( v7
    && (DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___(
          v7,
          v8,
          (IDCompBatchAnimationCallback *)postHandler.spThis.ptr_),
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
  v11 = postHandler.spThis.ptr_->__vftable;
  if ( postHandler.spThis.ptr_->__vftable )
  {
    postHandler.spThis.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(ItemAnimationCoordinatorBase_vtbl *))v11->QueryInterface + 2))(v11);
  }
  return v10;
}
