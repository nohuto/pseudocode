/*
 * XREFs of ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804A86F8
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077118 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800A70DC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804C4348 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x1804C8670 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 */

__int64 __fastcall CDesktopBrowser::_CreateAndFadeWallpaper(CDesktopBrowser *this, unsigned int a2)
{
  int Instance; // esi
  __int64 v5; // rcx
  CAutoColorization *v6; // rcx
  HWND v7; // rsi
  __int64 v8; // r8
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  Instance = -2147467259;
  if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v5 = *((_QWORD *)this + 57);
    *((_DWORD *)this + 245) = 0;
    v10 = 0LL;
    v6 = *(CAutoColorization **)(v5 + 48);
    if ( v6 )
      CAutoColorization::GetImageColorizationColor(
        v6,
        (unsigned int *)this + 245,
        (struct IMMERSIVE_COLOR_PREFERENCE *)&v10);
    v11 = 0LL;
    Instance = CAnimatedWallpaperWindow::s_CreateInstance(*((_QWORD *)this + 18));
    if ( Instance >= 0 )
    {
      CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)this + 57) + 48LL), 1, 0);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, 0LL, 0LL);
      if ( Instance < 0
        || (v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11),
            (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 120) + 40LL))(
              *((_QWORD *)this + 120),
              v7,
              *((_QWORD *)this + 32)),
            ShowWindow(v7, 8),
            LOBYTE(v8) = -1,
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v11 + 48LL))(
                         v11,
                         0LL,
                         v8,
                         a2),
            Instance < 0) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Instance;
}
