/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1805615F0
 * Callers:
 *     ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180561434 (--$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_d7ed0ff1ab0fb52f1367a70480edc44d_::_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_ @ 0x180025894 (_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_--_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x1801E5BC0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180561378 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 *v8; // rax
  int Animation; // ebx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v11 = *a5;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v12);
  v8 = lambda_d7ed0ff1ab0fb52f1367a70480edc44d_::_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_((__int64 *)&a5, a6);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>(
                (__int64)&v11,
                v8,
                a7,
                &v12);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{32,{flat}}(a1);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)Animation;
}
