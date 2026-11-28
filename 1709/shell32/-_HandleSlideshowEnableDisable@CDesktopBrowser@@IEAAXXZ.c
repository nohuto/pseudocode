/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x18004FB90
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18004FB28 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180088A4C (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B82E8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B833C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this, unsigned int a2)
{
  const unsigned __int16 *TranscodedImagePath; // rax
  WPARAM v4; // r8
  int v5; // edi
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v6, a2) >= 0 )
  {
    if ( v6[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
        return;
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile(v6, TranscodedImagePath) )
        return;
      v4 = 1LL;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = *((_DWORD *)this + 172);
    if ( !v5 )
      *((_DWORD *)this + 172) = 1;
    if ( !PostMessageW(this[17], 0x52Du, v4, 0LL) && !v5 )
      --*((_DWORD *)this + 172);
  }
}
