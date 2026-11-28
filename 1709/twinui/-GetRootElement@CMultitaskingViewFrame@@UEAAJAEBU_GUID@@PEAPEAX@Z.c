/*
 * XREFs of ?GetRootElement@CMultitaskingViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F48B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetRootElement(CMultitaskingViewFrame *this, const _GUID *riid, void **ppv)
{
  IVirtualDesktopElementFactory *ptr; // rcx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  ptr = this->_spVirtualDesktopElementFactory.ptr_;
  if ( !ptr )
  {
    v4 = -2147023728;
    v5 = 66;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = ((__int64 (__fastcall *)(IVirtualDesktopElementFactory *, const _GUID *))ptr->QueryInterface)(ptr, riid);
  if ( v4 < 0 )
  {
    v5 = 67;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
