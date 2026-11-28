/*
 * XREFs of sub_180377730 @ 0x180377730
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 (__fastcall **__fastcall sub_180377730(HDC hdcDest, int *a2))()
{
  HDC v4; // rbx
  HBITMAP v5; // rax
  HDC v6; // rdi
  HGDIOBJ v7; // rbx
  void *ppvBits; // [rsp+68h] [rbp-31h] BYREF
  __int64 v10; // [rsp+70h] [rbp-29h] BYREF
  HDC hdc; // [rsp+78h] [rbp-21h]
  _QWORD v12[2]; // [rsp+80h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+90h] [rbp-9h] BYREF

  sub_18004E3D0(&v10, hdcDest);
  v4 = hdc;
  if ( !hdc )
  {
    if ( sub_1800B1F90() < 0 )
      return sub_18004E39C(&v10);
    v4 = hdc;
  }
  memset(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biHeight = -1;
  pbmi.bmiHeader.biCompression = 0;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biSize = 40;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  pbmi.bmiHeader.biSizeImage = 4;
  v5 = CreateDIBSection(v4, &pbmi, 0, &ppvBits, 0LL, 0);
  v12[1] = v5;
  v12[0] = &off_18060DDA0;
  if ( v5 )
  {
    v6 = hdc;
    v7 = SelectObject(hdc, v5);
    *((_BYTE *)ppvBits + 3) = 38;
    *(_BYTE *)ppvBits = 0;
    *((_BYTE *)ppvBits + 1) = 0;
    *((_BYTE *)ppvBits + 2) = 0;
    GdiAlphaBlend(hdcDest, 0, 0, *a2, a2[1], hdc, 0, 0, 1, 1, (BLENDFUNCTION)33488896);
    SelectObject(v6, v7);
  }
  v12[0] = &off_18060DDA0;
  sub_1800516EC((__int64)v12);
  return sub_18004E39C(&v10);
}
