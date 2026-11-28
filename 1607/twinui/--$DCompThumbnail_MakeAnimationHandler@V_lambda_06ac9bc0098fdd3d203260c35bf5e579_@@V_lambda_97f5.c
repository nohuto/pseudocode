/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180554AEC
 * Callers:
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180554C28 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_06ac9bc0098fdd3d203260c3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@AEAV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@AEAV_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@AEAV_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180554D44 (--$Make@V-$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dc.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
        __int64 a1,
        __int64 *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, _QWORD *),
        _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v10[0] = 0LL;
  ((void (__fastcall *)(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), __int64 *, __int64 *, __int64 *))Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>,_lambda_06ac9bc0098fdd3d203260c35bf5e579_ &,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_ &,IDCompBatchAnimationCallback * &>)(
    &v11,
    a2,
    a2,
    v10);
  v6 = v11;
  if ( v11 )
  {
    v7 = (**v11)(v11, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v6)[2])(v6);
  }
  else
  {
    v7 = -2147024882;
  }
  v8 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v7;
}
