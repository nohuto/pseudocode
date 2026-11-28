/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@@DCompThumbnailHelpers@@YAJV_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043D228
 * Callers:
 *     ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x18043D560 (-AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@Item.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_@@V_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@@DCompThumbnailHelpers@@AEAV_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_@@AEAV_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_@@V_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_@@AEAV_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x18043D2D0 (--$Make@V-$CAnimationCallbackHandler@V_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_@@V_lambda_e3c9f0.c)
 *     _lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_::_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_ @ 0x18043D458 (_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_--_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  __int64 *v6; // rbp
  __int64 v7; // rdx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v9; // edi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v5 = lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_::_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_(&v13, a1);
  *a3 = 0LL;
  v6 = (__int64 *)v5;
  Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_,_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_>,_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_ &,_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_ &,IDCompBatchAnimationCallback * &>(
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v9;
}
