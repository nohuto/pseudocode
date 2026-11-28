/*
 * XREFs of ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x180339E18
 * Callers:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x18033A864 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x180339D74 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31.c)
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator() @ 0x18033A3A0 (_lambda_b0b710aa7dd78fb14938fbcb95e31413_--operator().c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x180495BBC (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 */

__int64 __fastcall ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
        __int64 animation,
        const ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *callback,
        __int64 a3)
{
  unsigned int v4; // esi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<ITaskService> *v9; // rax
  IDCompBatchAnimationCallback *v10; // rdx
  HRESULT AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413; // eax
  HRESULT v12; // eax
  CDropFeedbackItem::_Update::__l27::<lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb> __that; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> storyboardHandler; // [rsp+58h] [rbp+20h] BYREF

  v4 = (unsigned int)callback;
  if ( (_DWORD)callback )
  {
    storyboardHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storyboardHandler);
    lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(&__that);
    AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
                                                                  v9,
                                                                  v10,
                                                                  &storyboardHandler.ptr_);
    v7 = AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413;
    if ( AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IUIAnimationStoryboardEventHandler2 *))(**(_QWORD **)(animation + 48)
                                                                                             + 40LL))(
              *(_QWORD *)(animation + 48),
              v4,
              storyboardHandler.ptr_);
      v7 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x1C2u, "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1C1u,
        "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
        AnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storyboardHandler);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, const ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *, _QWORD))(**(_QWORD **)(animation + 48) + 40LL))(
           *(_QWORD *)(animation + 48),
           callback,
           0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()(a3);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B7u,
      "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      v6);
  }
  return v7;
}
