/*
 * XREFs of ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800CA000
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18044A320 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18044B354 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800C9C60 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::GetSize(CMemoryCachedImage *this, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_BYTE *)this + 608) )
  {
    if ( *((_BYTE *)this + 609) )
    {
      result = 0LL;
LABEL_4:
      *a2 = *((_DWORD *)this + 153);
      *a3 = *((_DWORD *)this + 154);
      return result;
    }
    result = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
    if ( (int)result >= 0 )
      goto LABEL_4;
  }
  return result;
}
