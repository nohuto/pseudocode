/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x180339D74
 * Callers:
 *     ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x180339E18 (ElementDragData--HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___.c)
 *     ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18033A090 (ElementDragData--MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413_____lambda_0688f707641f84dad399f01864cccda0__&___ptr64__lambda_b0b710aa7dd78fb14938fbcb95e31413__&___ptr64_IDCompBatchAnimationCallback_____ptr64_&___ptr64_ @ 0x180339F24 (Microsoft--WRL--Details--Make_DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_0688f7076.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x180495BBC (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
        Microsoft::WRL::ComPtr<ITaskService> *postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a3)
{
  ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *v5; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v6; // rbp
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_0688f707641f84dad399f01864cccda0> *v7; // rdx
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > *ptr; // rbx
  unsigned int v9; // edi
  CDropFeedbackItem::_Update::__l27::<lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb> v11; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > > result; // [rsp+50h] [rbp+8h] BYREF
  IDCompBatchAnimationCallback *arg1; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0LL;
  arg1 = 0LL;
  lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(&v11);
  *a3 = 0LL;
  v6 = (Microsoft::WRL::ComPtr<ITaskService> *)v5;
  Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413_____lambda_0688f707641f84dad399f01864cccda0______ptr64__lambda_b0b710aa7dd78fb14938fbcb95e31413______ptr64_IDCompBatchAnimationCallback_____ptr64_____ptr64_(
    &result,
    v7,
    v5,
    &arg1);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    v9 = result.ptr_->QueryInterface(result.ptr_, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, (void **)a3);
    ptr->Release(ptr);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(postHandler);
  return v9;
}
