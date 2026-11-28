/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18056153C
 * Callers:
 *     ??$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1805614B8 (--$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_l.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x1801EC690 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x180438450 (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@YAJV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180561200 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<tagRECT const &,_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_>(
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
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  v11 = *a5;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v13);
  v8 = (__int64 *)lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(
                    (__int64)v12,
                    (__int64)a6);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_>(
                (__int64)&v11,
                v8,
                a7,
                &v13);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{24,{flat}}(a1);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)Animation;
}
