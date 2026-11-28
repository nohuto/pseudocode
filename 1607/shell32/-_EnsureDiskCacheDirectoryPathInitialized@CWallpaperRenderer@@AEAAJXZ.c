/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800C9630
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800C96CC (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800C9854 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804CA470 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180069D5C (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(CWallpaperRenderer *this)
{
  WCHAR *v1; // rbx
  int result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = (WCHAR *)((char *)this + 224);
  result = 0;
  if ( !*((_WORD *)this + 112) )
  {
    result = CWallpaperRenderer::s_GetCachePath(pszPath);
    if ( result < 0
      || (result = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles"), result < 0)
      || (result = PathCchCanonicalize(v1, 0x104uLL, pszPath), result < 0) )
    {
      *v1 = 0;
    }
  }
  return result;
}
