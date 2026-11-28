/*
 * XREFs of ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180043D18
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044428 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1800451E0 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18004528C (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWallpaperWindow::s_CreateInstance(
        HWND a1,
        unsigned __int64 a2,
        __int64 a3,
        HMENU a4,
        struct IZOrderManager *a5,
        struct IAnimatedWallpaperHost *a6,
        struct IWallpaper **a7)
{
  CWallpaperWindow *v8; // rax
  unsigned int v9; // r9d
  CWallpaperWindow *v10; // rsi
  int WorkerWindow; // edi
  HMENU v13; // [rsp+20h] [rbp-18h]

  *a7 = 0LL;
  v8 = (CWallpaperWindow *)DirectUI::HAllocAndZero((DirectUI *)0x38, a2);
  if ( v8 )
    v10 = CWallpaperWindow::CWallpaperWindow(v8, a5, a6);
  else
    v10 = 0LL;
  if ( v10 )
  {
    WorkerWindow = CWallpaperWindow::_CreateWorkerWindow(v10, a1, 0x80000A0u, v9, v13);
    if ( WorkerWindow >= 0 )
      WorkerWindow = (**((__int64 (__fastcall ***)(__int64, GUID *, struct IWallpaper **))v10 + 2))(
                       (__int64)v10 + 16,
                       &GUID_f6d69783_dc82_47e3_b565_07729a6bfe3b,
                       a7);
    (*(void (__fastcall **)(CWallpaperWindow *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)WorkerWindow;
}
