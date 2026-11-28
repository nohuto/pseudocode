/*
 * XREFs of ?GetVisualRect@CDragVisual@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180491AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CDragVisual::GetVisualRect(CDragVisual *this, APP_LAYOUT_RECT_TYPE __formal, tagRECT *prcVisual)
{
  Geometry::CRect v3; // xmm0
  IDCompThumbnail *ptr; // rcx
  Geometry::CRect rcThumbnail; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(Geometry::CRect *)&this->_rcMonitorWorkArea.right;
  ptr = this->_spCachedThumbnailParent.ptr_;
  rcThumbnail = v3;
  MapWindowPoints((HWND)ptr, 0LL, (LPPOINT)&rcThumbnail, 2u);
  CopyRect(prcVisual, &rcThumbnail);
}
