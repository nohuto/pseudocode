/*
 * XREFs of ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18027294C
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180273800 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     DrawPie @ 0x1803DA0A8 (DrawPie.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

Gdiplus::Bitmap *__fastcall Gdiplus::Bitmap::Bitmap(Gdiplus::Bitmap *this, unsigned int a2, unsigned int a3)
{
  int v4; // eax
  __int64 v5; // rcx
  Gdiplus::Bitmap *result; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  *(_QWORD *)this = &Gdiplus::Bitmap::`vftable';
  v4 = GdipCreateBitmapFromScan0(a2, a3, 0LL, 2498570LL, 0LL, &v7);
  v5 = v7;
  *((_DWORD *)this + 4) = v4;
  result = this;
  *((_QWORD *)this + 1) = v5;
  return result;
}
