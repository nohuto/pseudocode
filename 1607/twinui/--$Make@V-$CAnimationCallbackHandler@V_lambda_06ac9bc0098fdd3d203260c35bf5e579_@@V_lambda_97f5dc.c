/*
 * XREFs of ??$Make@V?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@AEAV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@AEAV_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@AEAV_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180554D44
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180554AEC (--$DCompThumbnail_MakeAnimationHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@AEBV_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180555018 (--0-$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c0.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>,_lambda_06ac9bc0098fdd3d203260c35bf5e579_ &,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_ &,IDCompBatchAnimationCallback * &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi

  *a1 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v9 = DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>::CAnimationCallbackHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
           v7,
           v8,
           a3,
           *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
