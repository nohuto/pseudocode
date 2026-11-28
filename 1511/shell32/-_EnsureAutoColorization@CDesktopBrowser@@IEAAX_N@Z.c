/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800768E8
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804A8664 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077118 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804A93C8 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804C4348 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, char a2, __int64 a3, int a4)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  CAutoColorization *v8; // rcx
  int ImageColorizationColor; // eax
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              -2147483647,
              (unsigned int)L"Control Panel\\Desktop",
              (unsigned int)L"AutoColorization",
              a4,
              (__int64)&v10) >= 0
    && v10
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v6 = *((_QWORD *)this + 57);
    v7 = 0;
    v11 = 0LL;
    v10 = 0;
    v8 = *(CAutoColorization **)(v6 + 48);
    if ( v8
      && (ImageColorizationColor = CAutoColorization::GetImageColorizationColor(
                                     v8,
                                     &v10,
                                     (struct IMMERSIVE_COLOR_PREFERENCE *)&v11),
          v7 = v10,
          ImageColorizationColor >= 0) )
    {
      *((_DWORD *)this + 245) = v10;
    }
    else if ( a2 )
    {
      v7 = *((_DWORD *)this + 245);
    }
    if ( v7 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v8, v7);
  }
}
