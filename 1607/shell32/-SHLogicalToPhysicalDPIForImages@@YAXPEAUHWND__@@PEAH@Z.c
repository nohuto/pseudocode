/*
 * XREFs of ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x180075D4C
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800489B0 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180116198 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPIForImages(HWND a1, int *a2)
{
  int v3; // eax

  SHLogicalToPhysicalDPI(a1, a2, 0LL);
  if ( a2 )
  {
    v3 = *a2;
    if ( *a2 > 256 )
      v3 = 256;
    *a2 = v3;
  }
}
