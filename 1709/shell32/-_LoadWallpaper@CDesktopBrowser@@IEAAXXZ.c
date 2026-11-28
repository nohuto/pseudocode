/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180050A40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180050204 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180088A4C (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18008CC08 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x18008D40C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B80E4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800B8274 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180431CA8 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned __int16 *v4; // rcx
  unsigned int v5[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 pvParam[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 693) )
  {
    if ( (unsigned int)ReadPolicyForWPStyle(v5) )
      WriteWallpaperStyleToReg(v5[0]);
    if ( (unsigned int)ReadPolicyForWallpaper(v6, v2) )
    {
      v4 = v6;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(pvParam, v3) < 0 )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = pvParam;
    }
    ++*((_DWORD *)this + 172);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v4, 0) < 0 )
      --*((_DWORD *)this + 172);
  }
}
