/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x1800664F4
 * Callers:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180065CE4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180066228 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180069D5C (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // r8
  unsigned __int16 v7[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( (int)CWallpaperRenderer::s_GetCachePath(pszPath, (unsigned int)a2) >= 0 )
  {
    v4 = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
    if ( v4 >= 0 )
    {
      if ( a1 < 0 )
      {
        v5 = L"Wallpaper";
      }
      else
      {
        v4 = StringCchPrintfW(v7, 5uLL, L"_%3.3d", (unsigned int)a1);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v5 = v7;
      }
      v4 = StringCchCatW(pszPath, 0x104uLL, v5);
      if ( v4 >= 0 )
        return (unsigned int)PathCchCanonicalize(a2, 0x104uLL, pszPath);
    }
  }
  return (unsigned int)v4;
}
