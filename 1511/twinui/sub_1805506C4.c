/*
 * XREFs of sub_1805506C4 @ 0x1805506C4
 * Callers:
 *     sub_18038AB6C @ 0x18038AB6C (sub_18038AB6C.c)
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805506C4(__int64 a1, LONG *a2, void **a3, HBITMAP *a4)
{
  unsigned int v4; // edi
  HDC DC; // rax
  HDC v9; // rbx
  BITMAPINFO pbmi; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  *a4 = 0LL;
  memset(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = *a2;
  pbmi.bmiHeader.biHeight = a2[1];
  pbmi.bmiHeader.biSize = 40;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  DC = GetDC(0LL);
  v9 = DC;
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
    ReleaseDC(0LL, v9);
  }
  if ( !*a4 )
    return (unsigned int)-2147024882;
  return v4;
}
