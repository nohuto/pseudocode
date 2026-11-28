/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800CD904
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800CD228 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180065DFC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180065F48 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18008F220 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180091FE0 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800936CC (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804BAB50 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned __int16 *v2; // rcx
  unsigned int v3[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 pvParam[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 981) )
  {
    if ( (unsigned int)ReadPolicyForWPStyle(v3) )
      WriteWallpaperStyleToReg(v3[0]);
    if ( (unsigned int)ReadPolicyForWallpaper(v4) )
    {
      v2 = v4;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(pvParam) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = pvParam;
    }
    ++*((_DWORD *)this + 244);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v2, 0) < 0 )
      --*((_DWORD *)this + 244);
  }
}
