/*
 * XREFs of ?Hide@MultitaskingViewDragVisual@@UEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180313480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewDragVisual::Hide(
        MultitaskingViewDragVisual *this,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, IUIAnimationStoryboardEventHandler2 *))this->m_rootThumbnail.ptr_->SetOpacity)(
         this->m_rootThumbnail.ptr_,
         animation,
         (unsigned int)animation,
         pCallback);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x68u, "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v3);
  return v4;
}
