/*
 * XREFs of ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180443F90
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180025CD8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C0398 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800C3B08 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CDesktopWallpaper::Enable(CDesktopWallpaper *this, int a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  unsigned __int16 *v11; // rax
  char pvParam[528]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v14[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = -2147467259;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v14) >= 0 )
  {
    if ( (v14[0] != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      memset_0(pvParam, 0, 0x208uLL);
      if ( !a2 )
        return (unsigned int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 3u);
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v5, v4, v6);
      if ( PathFileExistsW(TranscodedImagePath) )
      {
        v11 = CTranscodedImage::s_GetTranscodedImagePath(v9, v8, v10);
        v3 = StringCchCopyW(pvParam, 260LL, (char *)v11);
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
