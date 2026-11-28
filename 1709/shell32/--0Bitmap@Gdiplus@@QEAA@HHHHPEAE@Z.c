/*
 * XREFs of ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z @ 0x180472BA0
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180473320 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

Gdiplus::Bitmap *__fastcall Gdiplus::Bitmap::Bitmap(
        Gdiplus::Bitmap *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned __int8 *a6)
{
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  *(_QWORD *)this = &Gdiplus::Bitmap::`vftable';
  *((_DWORD *)this + 4) = GdipCreateBitmapFromScan0(a2, a3, a4, 2498570LL, a6, &v8);
  *((_QWORD *)this + 1) = v8;
  return this;
}
