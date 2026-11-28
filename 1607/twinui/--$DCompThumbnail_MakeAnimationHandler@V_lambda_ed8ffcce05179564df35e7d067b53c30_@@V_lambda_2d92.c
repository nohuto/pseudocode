/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@YAJV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180561200
 * Callers:
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18056153C (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_ed8ffcce05179564df35e7d0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_ed8ffcce05179564df35e7d067b53c30_@@AEBV_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18056182C (--0-$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rbx
  void *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v11; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_>::CAnimationCallbackHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_>(
                                                                    v9,
                                                                    a1,
                                                                    a2,
                                                                    a3),
        (v6 = v10) != 0LL) )
  {
    v11 = (**v10)(v10, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v6)[2])(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v11;
}
