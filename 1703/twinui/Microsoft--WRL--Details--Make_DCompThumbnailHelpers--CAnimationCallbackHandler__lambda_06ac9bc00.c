/*
 * XREFs of Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2_____lambda_06ac9bc0098fdd3d203260c35bf5e579__&___ptr64__lambda_97f5dcf4a2c06153ca0bec45e32a16f2__&___ptr64_IDCompBatchAnimationCallback_____ptr64_&___ptr64_ @ 0x180488F60
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x180488D10 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x1804891D8 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lamb.c)
 */

Microsoft::WRL::ComPtr<DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > > *__fastcall Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2_____lambda_06ac9bc0098fdd3d203260c35bf5e579______ptr64__lambda_97f5dcf4a2c06153ca0bec45e32a16f2______ptr64_IDCompBatchAnimationCallback_____ptr64_____ptr64_(
        Microsoft::WRL::ComPtr<DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > > *result,
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> *arg2,
        IDCompBatchAnimationCallback *arg3,
        IDCompBatchAnimationCallback **arg1)
{
  const DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> *v6; // rax
  const VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> *v7; // rdx
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *v8; // rax
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *v9; // rdi

  result->ptr_ = 0LL;
  v6 = (const DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> *)operator new(0x28uLL, &std::nothrow);
  if ( v6 )
  {
    DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
      v6,
      v7,
      arg3);
    v9 = v8;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v9;
  }
  return result;
}
