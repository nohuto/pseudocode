/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x18001E910
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001E348 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18001E7A4 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x1800C8E50 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 */

__int64 __fastcall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *this,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        enum WICBitmapInterpolationMode a5,
        HBITMAP *a6,
        void **a7)
{
  __int64 result; // rax

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  result = CTranscodedImage::_CheckForRetranscode(this, a3, a4);
  if ( (int)result >= 0 )
    return CMemoryCachedImage::CreateScaledDIB(this, a2, a3, a4, a5, a6, a7);
  return result;
}
