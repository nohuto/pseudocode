/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x180488D10
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x180488E44 (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_-___ptr64__l.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2_____lambda_06ac9bc0098fdd3d203260c35bf5e579__&___ptr64__lambda_97f5dcf4a2c06153ca0bec45e32a16f2__&___ptr64_IDCompBatchAnimationCallback_____ptr64_&___ptr64_ @ 0x180488F60 (Microsoft--WRL--Details--Make_DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_06ac9bc00.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> preHandler,
        VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> postHandler,
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *ptr; // rbx
  unsigned int v7; // esi
  IVirtualDesktopGestureHandlerPrivate_vtbl *v8; // rcx
  IDCompBatchAnimationCallback *pBatchCallback; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > > spHandler; // [rsp+50h] [rbp+18h] BYREF

  spHandler.ptr_ = ppHandler;
  *a4 = 0LL;
  pBatchCallback = 0LL;
  Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2_____lambda_06ac9bc0098fdd3d203260c35bf5e579______ptr64__lambda_97f5dcf4a2c06153ca0bec45e32a16f2______ptr64_IDCompBatchAnimationCallback_____ptr64_____ptr64_(
    &spHandler,
    (DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> *)postHandler.hostRef.ptr_,
    (VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> *)postHandler.hostRef.ptr_,
    &pBatchCallback);
  ptr = spHandler.ptr_;
  if ( spHandler.ptr_ )
  {
    v7 = spHandler.ptr_->QueryInterface(spHandler.ptr_, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, (void **)a4);
    ptr->Release(ptr);
  }
  else
  {
    v7 = -2147024882;
  }
  v8 = postHandler.hostRef.ptr_->__vftable;
  if ( postHandler.hostRef.ptr_->__vftable )
  {
    postHandler.hostRef.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(IVirtualDesktopGestureHandlerPrivate_vtbl *))v8->QueryInterface + 2))(v8);
  }
  return v7;
}
