/*
 * XREFs of ?GetRootElement@CMultitaskingViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803219B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetRootElement(CMultitaskingViewFrame *this, const _GUID *riid, void **ppv)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  if ( !this->_spVirtualDesktopElementFactory.ptr_ )
  {
    v3 = -2147023728;
    v4 = 67;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = ((__int64 (__fastcall *)(IVirtualDesktopElementFactory *, const _GUID *))this->_spVirtualDesktopElementFactory.ptr_->QueryInterface)(
         this->_spVirtualDesktopElementFactory.ptr_,
         riid);
  if ( v3 < 0 )
  {
    v4 = 68;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
