/*
 * XREFs of ?GetVisualRect@CDragVisual@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180458270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CDragVisual::GetVisualRect(CDragVisual *this, APP_LAYOUT_RECT_TYPE __formal, tagRECT *prcVisual)
{
  Geometry::CRect rcMonitorWorkArea; // xmm0
  IDCompThumbnail *ptr; // rcx
  Geometry::CRect rcThumbnail; // [rsp+20h] [rbp-28h] BYREF

  rcMonitorWorkArea = this->_rcMonitorWorkArea;
  ptr = this->_spCachedThumbnail.ptr_;
  rcThumbnail = rcMonitorWorkArea;
  MapWindowPoints((HWND)ptr, 0LL, (LPPOINT)&rcThumbnail, 2u);
  CopyRect(prcVisual, &rcThumbnail);
}
