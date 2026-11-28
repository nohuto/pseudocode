/*
 * XREFs of ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18007DEC0
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180076914 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18007D6E8 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::_s_GetDiskCachedImagePath(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        WCHAR *pszPath)
{
  __int64 v7; // r9
  WCHAR *v8; // r10
  int v9; // edx
  __int64 v10; // rcx
  WCHAR v11; // ax
  WCHAR pszMore[64]; // [rsp+30h] [rbp-A8h] BYREF

  v7 = 260LL;
  v8 = pszPath;
  v9 = 0;
  v10 = a1 - (_QWORD)pszPath;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v11 = *(WCHAR *)((char *)v8 + v10);
    if ( !v11 )
      break;
    *v8++ = v11;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
  {
    --v8;
    v9 = -2147024774;
  }
  *v8 = 0;
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
    if ( v9 >= 0 )
    {
      v9 = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( v9 >= 0 )
        return (unsigned int)PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
    }
  }
  return (unsigned int)v9;
}
