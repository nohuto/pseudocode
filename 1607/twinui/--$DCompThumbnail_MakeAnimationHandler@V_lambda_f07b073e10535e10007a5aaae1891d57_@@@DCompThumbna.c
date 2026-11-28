/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@YAJV_lambda_f07b073e10535e10007a5aaae1891d57_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803DC864
 * Callers:
 *     ?Destroy@GhostDivider@@UEAAXXZ @ 0x1803DCC00 (-Destroy@GhostDivider@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x18019D160 (-InternalRelease@-$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@AEAV_lambda_5464665cf186818e8ef685f1f658efac_@@AEAV_lambda_f07b073e10535e10007a5aaae1891d57_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_5464665cf186818e8ef685f1f658efac_@@AEAV_lambda_f07b073e10535e10007a5aaae1891d57_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x1803DC90C (--$Make@V-$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b07.c)
 *     _lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_ @ 0x1803DCA74 (_lambda_f07b073e10535e10007a5aaae1891d57_--_lambda_f07b073e10535e10007a5aaae1891d57_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_f07b073e10535e10007a5aaae1891d57_>(
        volatile int **a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  volatile int **v6; // rbp
  __int64 v7; // rdx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v9; // edi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v5 = lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_(&v13, a1);
  *a3 = 0LL;
  v6 = (volatile int **)v5;
  Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_5464665cf186818e8ef685f1f658efac_,_lambda_f07b073e10535e10007a5aaae1891d57_>,_lambda_5464665cf186818e8ef685f1f658efac_ &,_lambda_f07b073e10535e10007a5aaae1891d57_ &,IDCompBatchAnimationCallback * &>(
    &v11,
    v7,
    v5,
    &v12);
  v8 = v11;
  if ( v11 )
  {
    v9 = (**v11)(v11, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v8)[2])(v8);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(a1);
  return v9;
}
