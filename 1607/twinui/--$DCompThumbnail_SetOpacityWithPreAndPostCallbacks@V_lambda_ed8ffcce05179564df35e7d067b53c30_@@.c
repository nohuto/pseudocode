/*
 * XREFs of ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180561434
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180562C78 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_d7ed0ff1ab0fb52f1367a70480edc44d_::_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_ @ 0x180025894 (_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_--_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1805615F0 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>(
        int a1,
        __int64 a2,
        int a3,
        __int128 *a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 *v8; // rax
  int v9; // r9d
  unsigned int v10; // ebx
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v12 = *a4;
  v8 = lambda_d7ed0ff1ab0fb52f1367a70480edc44d_::_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_(&v13, a5);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>(
          a1,
          a6,
          a3,
          v9,
          (__int64)&v12,
          (__int64)v8,
          a6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a5);
  return v10;
}
