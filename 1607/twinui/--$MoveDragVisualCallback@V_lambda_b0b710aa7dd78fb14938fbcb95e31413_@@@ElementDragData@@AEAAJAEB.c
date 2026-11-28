/*
 * XREFs of ??$MoveDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x1804383A0
 * Callers:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x180438C88 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@YAJV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043806C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbna.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x180438450 (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 */

__int64 __fastcall ElementDragData::MoveDragVisualCallback<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v7; // rax
  __int64 v8; // rdx
  int Animation; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v13);
  v7 = (__int64 *)lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(v14, a4);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(
                v7,
                v8,
                &v13);
  v10 = Animation;
  if ( Animation < 0 )
  {
    v11 = 458LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      (const char *)(unsigned int)Animation);
    goto LABEL_6;
  }
  Animation = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
                *(_QWORD *)(a1 + 48),
                a2,
                3LL,
                v13);
  v10 = Animation;
  if ( Animation < 0 )
  {
    v11 = 459LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v13);
  return v10;
}
