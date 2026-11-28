/*
 * XREFs of sub_180579FA0 @ 0x180579FA0
 * Callers:
 *     sub_18057A140 @ 0x18057A140 (sub_18057A140.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180579FA0(
        __int64 a1,
        WORD a2,
        LONG *a3,
        __int64 a4,
        int a5,
        int a6,
        void **ppvBits,
        HBITMAP *a8)
{
  LONG v10; // eax
  unsigned int v11; // ebx
  HDC DC; // rax
  HDC v13; // rdi
  BITMAPINFO pbmi; // [rsp+30h] [rbp-458h] BYREF

  *a8 = 0LL;
  memset(&pbmi, 0, 0x428uLL);
  pbmi.bmiHeader.biWidth = *a3;
  v10 = a3[1];
  v11 = -2147024882;
  pbmi.bmiHeader.biHeight = v10;
  pbmi.bmiHeader.biPlanes = 1;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biBitCount = a2;
  pbmi.bmiHeader.biCompression = 0;
  DC = GetDC(0LL);
  v13 = DC;
  if ( DC )
  {
    *a8 = CreateDIBSection(DC, &pbmi, 0, ppvBits, 0LL, 0);
    ReleaseDC(0LL, v13);
    if ( *a8 )
      return 0;
  }
  return v11;
}
