/*
 * XREFs of ?Start2DAnimation@CMultitaskingViewElementBase@@UEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180328DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::Start2DAnimation(
        CMultitaskingViewElementBase *this,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  IDCompThumbnail *ptr; // rcx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spThumbnail.ptr_;
  if ( !ptr )
  {
    v4 = -2147023728;
    v5 = 856;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = ptr->Start2DAnimation(ptr, (DCompThumbnailAnimation)animation, pCallback);
  if ( v4 < 0 )
  {
    v5 = 857;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
