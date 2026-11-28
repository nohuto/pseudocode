/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC1E8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180065C90 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18008F220 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC9C4 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this)
{
  char v2; // di
  WPARAM v3; // r8
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v4) >= 0 )
  {
    v2 = 1;
    if ( v4[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this)
        || !CWallpaperRenderer::s_IsInternalFile(v4) )
      {
        return;
      }
      v3 = 1LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( *((_DWORD *)this + 244) )
      v2 = 0;
    else
      *((_DWORD *)this + 244) = 1;
    if ( !PostMessageW(this[18], 0x52Du, v3, 0LL) )
    {
      if ( v2 )
        --*((_DWORD *)this + 244);
    }
  }
}
