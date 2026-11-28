/*
 * XREFs of ?GetVirtualDesktopContainerElement@CMultitaskingViewFrame@@UEAAJPEAPEAUIAnimatableMultitaskingViewElement@@@Z @ 0x1802F49D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetVirtualDesktopContainerElement(
        CMultitaskingViewFrame *this,
        IAnimatableMultitaskingViewElement **ppVDContainerElement)
{
  IMultitaskingViewElement *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppVDContainerElement = 0LL;
  ptr = this->_spVirtualDesktopContainer.ptr_;
  if ( !ptr )
    return 2147943568LL;
  v3 = ptr->QueryInterface(ptr, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, (void **)ppVDContainerElement);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x298u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v3);
  return v4;
}
