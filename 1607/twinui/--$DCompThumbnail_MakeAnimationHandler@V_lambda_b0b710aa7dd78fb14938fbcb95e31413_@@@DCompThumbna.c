/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@YAJV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043806C
 * Callers:
 *     ??$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x180438114 (--$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4D.c)
 *     ??$MoveDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x1804383A0 (--$MoveDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJAEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@AEAV_lambda_0688f707641f84dad399f01864cccda0_@@AEAV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_0688f707641f84dad399f01864cccda0_@@AEAV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180438210 (--$Make@V-$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x180438450 (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  __int64 *v6; // rbp
  __int64 v7; // rdx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v5 = lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(&v11, a1);
  *a3 = 0LL;
  v6 = (__int64 *)v5;
  Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_0688f707641f84dad399f01864cccda0_,_lambda_b0b710aa7dd78fb14938fbcb95e31413_>,_lambda_0688f707641f84dad399f01864cccda0_ &,_lambda_b0b710aa7dd78fb14938fbcb95e31413_ &,IDCompBatchAnimationCallback * &>(
    &v12,
    v7,
    v5,
    &v13);
  v8 = v12;
  if ( v12 )
  {
    v9 = (**v12)(v12, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a3);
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
