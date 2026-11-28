/*
 * XREFs of ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180445D10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180088A4C (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x18008D40C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B833C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CDesktopWallpaper::Enable(CDesktopWallpaper *this, int a2)
{
  int v3; // ebx
  const WCHAR *TranscodedImagePath; // rax
  char *v5; // rax
  char pvParam[528]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v8[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = -2147467259;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v8) >= 0 )
  {
    if ( (v8[0] != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      memset_0(pvParam, 0, 0x208uLL);
      if ( !a2 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( PathFileExistsW(TranscodedImagePath) )
      {
        v5 = (char *)CTranscodedImage::s_GetTranscodedImagePath();
        v3 = StringCchCopyW(pvParam, 260LL, v5);
      }
      else
      {
        v3 = -2147024894;
      }
      if ( v3 >= 0 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
    }
  }
  return (unsigned int)v3;
}
