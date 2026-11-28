/*
 * XREFs of ?CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z @ 0x180491600
 * Callers:
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804941D4 (-_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CalcTouchDragRect(const tagPOINT *ptHimetric, tagRECT *prcHimetricDrag)
{
  int x; // eax
  int y; // ecx
  Geometry::CRect rcDrag; // [rsp+20h] [rbp-28h] BYREF

  x = ptHimetric->x;
  y = ptHimetric->y;
  rcDrag.left = x;
  rcDrag.top = y;
  rcDrag.right = x + 1;
  rcDrag.bottom = y + 1;
  InflateRect(&rcDrag, 270, 270);
  *prcHimetricDrag = rcDrag.tagRECT;
}
