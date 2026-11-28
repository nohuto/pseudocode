/*
 * XREFs of ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x180482688
 * Callers:
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180482324 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailWidthFromHeight(int a1)
{
  return MulDiv(a1, 19, 13);
}
