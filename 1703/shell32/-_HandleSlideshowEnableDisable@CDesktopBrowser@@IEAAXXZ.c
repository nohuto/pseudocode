/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180078C44
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180025CD8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x18002AF30 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180079384 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C0398 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this, unsigned int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  WPARAM v7; // r8
  int v8; // edi
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v9, a2) >= 0 )
  {
    if ( v9[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
        return;
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v4, v3, v5);
      if ( !CMemoryCachedImage::IsSameFile(v9, TranscodedImagePath) )
        return;
      v7 = 1LL;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = *((_DWORD *)this + 178);
    if ( !v8 )
      *((_DWORD *)this + 178) = 1;
    if ( !PostMessageW(this[18], 0x52Du, v7, 0LL) && !v8 )
      --*((_DWORD *)this + 178);
  }
}
