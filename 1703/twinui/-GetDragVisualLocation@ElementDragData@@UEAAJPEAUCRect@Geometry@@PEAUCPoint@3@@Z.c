/*
 * XREFs of ?GetDragVisualLocation@ElementDragData@@UEAAJPEAUCRect@Geometry@@PEAUCPoint@3@@Z @ 0x18033AB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ElementDragData::GetDragVisualLocation(
        ElementDragData *this,
        Geometry::CRect *visual,
        Geometry::CPoint *cursor)
{
  HWND v6; // rax
  IMultitaskingViewElement *ptr; // rcx
  HWND v8; // rax
  Geometry::CPoint v9; // rax
  Geometry::CPoint cursorPosition; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CRect visualPosition; // [rsp+28h] [rbp-30h] BYREF

  this->m_dragVisual.ptr_->GetPosition(this->m_dragVisual.ptr_, &visualPosition);
  v6 = this->m_rootElement.ptr_->GetRootWindow(this->m_rootElement.ptr_);
  MapWindowPoints(v6, 0LL, (LPPOINT)&visualPosition, 2u);
  ptr = this->m_rootElement.ptr_;
  cursorPosition = this->m_lastEvent._ptPixel;
  v8 = ptr->GetRootWindow(ptr);
  MapWindowPoints(v8, 0LL, &cursorPosition, 1u);
  v9 = cursorPosition;
  *visual = visualPosition;
  *cursor = v9;
  return 0LL;
}
