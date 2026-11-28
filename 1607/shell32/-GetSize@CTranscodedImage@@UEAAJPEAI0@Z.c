/*
 * XREFs of ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18001E9B0
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001E348 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804C8CC8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18001E7A4 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800C90B0 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 */

__int64 __fastcall CTranscodedImage::GetSize(CTranscodedImage *this, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  *a2 = 0;
  *a3 = 0;
  result = CTranscodedImage::_CheckForRetranscode(this, 0, 0);
  if ( (int)result >= 0 )
    return CMemoryCachedImage::GetSize(this, a2, a3);
  return result;
}
