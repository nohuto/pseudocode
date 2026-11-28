/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x18044A280
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC320 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180448D74 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804496BC (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449944 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180449B3C (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180449CD8 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x18044ABF8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18044B354 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800B7260 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B82E8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::GetPath(const WCHAR *this, char *a2, unsigned int a3)
{
  const unsigned __int16 *v3; // rdi
  __int64 v4; // rbp
  __int64 result; // rax
  char *v8; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-358h] BYREF
  char v10; // [rsp+38h] [rbp-340h] BYREF

  v3 = this + 20;
  v4 = a3;
  if ( this[20]
    && CMemoryCachedImage::IsSameFile(v3, this + 314)
    && (int)CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v9) >= 0 )
  {
    result = CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v9);
    if ( (int)result < 0 )
      return result;
    v8 = &v10;
  }
  else
  {
    v8 = (char *)v3;
  }
  return StringCchCopyW(a2, v4, v8);
}
