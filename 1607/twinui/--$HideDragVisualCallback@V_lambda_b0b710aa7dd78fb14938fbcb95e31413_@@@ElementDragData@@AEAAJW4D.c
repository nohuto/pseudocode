/*
 * XREFs of ??$HideDragVisualCallback@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@Z @ 0x180438114
 * Callers:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x180438C88 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@YAJV_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043806C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbna.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x180438450 (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator() @ 0x1804386F8 (_lambda_b0b710aa7dd78fb14938fbcb95e31413_--operator().c)
 */

__int64 __fastcall ElementDragData::HideDragVisualCallback<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // esi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v9; // rax
  __int64 v10; // rdx
  int Animation; // eax
  __int64 v12; // rdx
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  if ( (_DWORD)a2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v15);
    v9 = (__int64 *)lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(v13, a3);
    Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_b0b710aa7dd78fb14938fbcb95e31413_>(
                  v9,
                  v10,
                  &v15);
    v7 = Animation;
    if ( Animation >= 0 )
    {
      Animation = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 40LL))(
                    *(_QWORD *)(a1 + 48),
                    v4,
                    v15);
      v7 = Animation;
      if ( Animation >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v15);
        return v7;
      }
      v12 = 450LL;
    }
    else
    {
      v12 = 449LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      (const char *)(unsigned int)Animation);
    goto LABEL_10;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 40LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()(a3);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B7,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
