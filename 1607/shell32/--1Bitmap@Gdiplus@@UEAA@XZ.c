/*
 * XREFs of ??1Bitmap@Gdiplus@@UEAA@XZ @ 0x180320A6C
 * Callers:
 *     DrawPie @ 0x1804669D4 (DrawPie.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804EF86C (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Bitmap::~Bitmap(Gdiplus::Bitmap *this)
{
  *(_QWORD *)this = &Gdiplus::Image::`vftable';
  GdipDisposeImage(*((_QWORD *)this + 1));
}
