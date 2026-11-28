/*
 * XREFs of sub_180025880 @ 0x180025880
 * Callers:
 *     sub_18002555C @ 0x18002555C (sub_18002555C.c)
 *     sub_180025E10 @ 0x180025E10 (sub_180025E10.c)
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180025880(__int64 a1, tagPOINT a2)
{
  HWND v3; // rcx
  bool v4; // bl
  HRGN RectRgn; // rdi
  tagPOINT Point; // [rsp+20h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-18h] BYREF

  Point = a2;
  v3 = *(HWND *)(a1 + 136);
  v4 = 0;
  rc = 0LL;
  if ( GetWindowRgnBox(v3, &rc) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      ScreenToClient(*(HWND *)(a1 + 136), &Point);
      if ( GetWindowRgn(*(HWND *)(a1 + 136), RectRgn) )
        v4 = PtInRegion(RectRgn, Point.x, Point.y);
      DeleteObject(RectRgn);
    }
  }
  else if ( GetWindowRect(*(HWND *)(a1 + 136), &rc) && Point.x >= rc.left && Point.x < rc.right && Point.y >= rc.top )
  {
    return Point.y < rc.bottom;
  }
  return v4;
}
