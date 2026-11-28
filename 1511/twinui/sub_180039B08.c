/*
 * XREFs of sub_180039B08 @ 0x180039B08
 * Callers:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_1802829A0 @ 0x1802829A0 (sub_1802829A0.c)
 * Callees:
 *     sub_180039BE4 @ 0x180039BE4 (sub_180039BE4.c)
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HGDIOBJ __fastcall sub_180039B08(HDC hdc, HGDIOBJ h, unsigned __int16 a3, COLORREF a4, COLORREF color, RECT *lprcSrc)
{
  HGDIOBJ v10; // rbx
  WCHAR chText[4]; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  sub_180050D80(hdc, lprcSrc);
  v10 = SelectObject(hdc, h);
  SetBkColor(hdc, a4);
  SetTextColor(hdc, color);
  sub_180039BE4(&rc, hdc, a3, lprcSrc);
  if ( !(unsigned __int8)sub_1800DA714(&rc) )
  {
    chText[1] = 0;
    chText[0] = a3;
    DrawTextW(hdc, chText, 1, &rc, 0x21u);
  }
  return SelectObject(hdc, v10);
}
