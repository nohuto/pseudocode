/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x18048A210
 * Callers:
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18048C4CC (-UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x18048A304 (-CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z.c)
 */

__int64 __fastcall VirtualDesktopGestureContext::CreateAdjacentDesktop(
        VirtualDesktopGestureContext *this,
        bool *createdDesktop,
        unsigned int direction,
        int offsetFraction)
{
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v8; // rsi
  VirtualDesktopGestureWindow *ptr; // rcx
  HRESULT v10; // eax
  unsigned int v11; // edi
  tagRECT v13; // [rsp+20h] [rbp-38h]
  tagRECT v14; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *createdDesktop = 0;
  parray = this->m_windows._parray;
  v8 = &parray[this->m_windows._celem];
  if ( parray == v8 )
    return 0LL;
  v13.top = 0;
  while ( 1 )
  {
    ptr = parray->ptr_;
    v13.bottom = parray->ptr_->m_monitorRect.bottom - parray->ptr_->m_monitorRect.top;
    v13.left = offsetFraction * (parray->ptr_->m_monitorRect.right - parray->ptr_->m_monitorRect.left);
    v13.right = v13.left + parray->ptr_->m_monitorRect.right - parray->ptr_->m_monitorRect.left;
    v14 = v13;
    v10 = VirtualDesktopGestureWindow::CreateAdjacentDesktop(ptr, createdDesktop, direction, &v14);
    v11 = v10;
    if ( v10 < 0 )
      break;
    if ( ++parray == v8 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x12Eu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v10);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x297u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v11);
  return v11;
}
