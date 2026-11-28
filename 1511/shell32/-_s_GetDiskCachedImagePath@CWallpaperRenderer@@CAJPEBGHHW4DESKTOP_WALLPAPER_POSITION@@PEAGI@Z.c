/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x1800A92F8
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800A6C48 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x1800A907C (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 * Callees:
 *     sub_1800F2BA0 @ 0x1800F2BA0 (sub_1800F2BA0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(int a1, unsigned int a2, int a3, int a4, WCHAR *pszPath)
{
  int result; // eax
  __int64 v9; // [rsp+20h] [rbp-C8h]
  int v10; // [rsp+28h] [rbp-C0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-B8h] BYREF

  result = sub_1800F2BA0((_DWORD)pszPath, 260, 0, a1, 2147483646LL);
  if ( result >= 0 )
  {
    v10 = a4;
    LODWORD(v9) = a3;
    result = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", a2, v9, v10);
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
    }
  }
  return result;
}
