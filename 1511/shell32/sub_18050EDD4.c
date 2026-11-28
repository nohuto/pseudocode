/*
 * XREFs of sub_18050EDD4 @ 0x18050EDD4
 * Callers:
 *     SHConvertImageToUserTile @ 0x18050F1C4 (SHConvertImageToUserTile.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HBITMAP __fastcall sub_18050EDD4(__int64 *a1, int a2, int a3, LONG a4, LONG h)
{
  HBITMAP v6; // rsi
  HDC CompatibleDC; // r14
  HBITMAP v10; // rax
  HGDIOBJ v11; // rdi
  int v12; // edx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, HDC, _DWORD *, _DWORD *); // rbx
  _DWORD v17[4]; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v18[4]; // [rsp+48h] [rbp-49h] BYREF
  BITMAPINFO pbmi; // [rsp+58h] [rbp-39h] BYREF
  int v20; // [rsp+84h] [rbp-Dh]
  int v21; // [rsp+88h] [rbp-9h]

  v6 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( CompatibleDC )
  {
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = a4;
    pbmi.bmiHeader.biHeight = h;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 1572865LL;
    if ( 4 * h * ((unsigned int)(24 * a4 + 31) >> 5) > 0x7C08 )
    {
      pbmi.bmiHeader.biCompression = 3;
      pbmi.bmiHeader.biBitCount = 16;
      pbmi.bmiColors[0] = (RGBQUAD)63488;
      v20 = 2016;
      v21 = 31;
    }
    v10 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    v6 = v10;
    if ( v10 )
    {
      v11 = SelectObject(CompatibleDC, v10);
      PatBlt(CompatibleDC, 0, 0, a4, h, 0xFF0062u);
      v12 = a4 + a2;
      v18[0] = 0;
      v18[1] = 0;
      v17[1] = a3;
      v17[3] = h + a3;
      v13 = *a1;
      v18[2] = a4;
      v18[3] = h;
      v17[0] = a2;
      v14 = *(__int64 (__fastcall **)(__int64 *, HDC, _DWORD *, _DWORD *))(v13 + 32);
      v17[2] = v12;
      LODWORD(v14) = v14(a1, CompatibleDC, v18, v17);
      SelectObject(CompatibleDC, v11);
      if ( (int)v14 < 0 )
      {
        DeleteObject(v6);
        v6 = 0LL;
      }
    }
    DeleteDC(CompatibleDC);
  }
  return v6;
}
