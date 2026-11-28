/*
 * XREFs of sub_180050D80 @ 0x180050D80
 * Callers:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_180039B08 @ 0x180039B08 (sub_180039B08.c)
 *     sub_180050B5C @ 0x180050B5C (sub_180050B5C.c)
 *     sub_1802829A0 @ 0x1802829A0 (sub_1802829A0.c)
 *     sub_18028645C @ 0x18028645C (sub_18028645C.c)
 *     sub_180514AD8 @ 0x180514AD8 (sub_180514AD8.c)
 * Callees:
 *     sub_180135A3C @ 0x180135A3C (sub_180135A3C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

int __fastcall sub_180050D80(HDC hdc, RECT *lprcSrc, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdx
  _BYTE Bits[8]; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp-19h] BYREF
  BITMAPINFO bmi; // [rsp+88h] [rbp-9h] BYREF

  memset(&bmi, 0, sizeof(bmi));
  bmi.bmiHeader.biCompression = 0;
  bmi.bmiHeader.biSize = 40;
  *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
  bmi.bmiHeader.biWidth = 1;
  rcDst = 0LL;
  bmi.bmiHeader.biHeight = 1;
  CopyRect(&rcDst, lprcSrc);
  LOBYTE(v7) = -1;
  sub_180135A3C(Bits, v7, a4);
  return StretchDIBits(
           hdc,
           rcDst.left,
           rcDst.top,
           rcDst.right - rcDst.left,
           rcDst.bottom - rcDst.top,
           0,
           0,
           1,
           1,
           Bits,
           &bmi,
           0,
           0xCC0020u);
}
