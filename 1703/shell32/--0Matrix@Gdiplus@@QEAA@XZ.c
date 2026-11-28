/*
 * XREFs of ??0Matrix@Gdiplus@@QEAA@XZ @ 0x180470448
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180470B50 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

Gdiplus::Matrix *__fastcall Gdiplus::Matrix::Matrix(Gdiplus::Matrix *this)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *((_DWORD *)this + 2) = GdipCreateMatrix(&v3);
  *(_QWORD *)this = v3;
  return this;
}
