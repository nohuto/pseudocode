/*
 * XREFs of ?GetVirtualDesktopContainerElement@CMultitaskingViewFrame@@UEAAJPEAPEAUIAnimatableMultitaskingViewElement@@@Z @ 0x180321AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetVirtualDesktopContainerElement(
        CMultitaskingViewFrame *this,
        IAnimatableMultitaskingViewElement **ppVDContainerElement)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppVDContainerElement = 0LL;
  if ( !this->_spVirtualDesktopContainer.ptr_ )
    return 2147943568LL;
  v2 = this->_spVirtualDesktopContainer.ptr_->QueryInterface(
         this->_spVirtualDesktopContainer.ptr_,
         &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861,
         (void **)ppVDContainerElement);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2A0u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v2);
  return v3;
}
