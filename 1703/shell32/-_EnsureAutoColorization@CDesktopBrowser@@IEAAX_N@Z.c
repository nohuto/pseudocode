/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180078F6C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041E150 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180079384 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x18041FB24 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804477A8 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, char a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  CAutoColorization *v6; // rcx
  int ImageColorizationColor; // eax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v8) >= 0
    && v8
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v4 = *((_QWORD *)this + 57);
    v5 = 0;
    v9 = 0LL;
    v8 = 0;
    v6 = *(CAutoColorization **)(v4 + 48);
    if ( v6
      && (ImageColorizationColor = CAutoColorization::GetImageColorizationColor(
                                     v6,
                                     &v8,
                                     (struct IMMERSIVE_COLOR_PREFERENCE *)&v9),
          v5 = v8,
          ImageColorizationColor >= 0) )
    {
      *((_DWORD *)this + 180) = v8;
    }
    else if ( a2 )
    {
      v5 = *((_DWORD *)this + 180);
    }
    if ( v5 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v6, v5);
  }
}
