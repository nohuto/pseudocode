/*
 * XREFs of ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1800451E0
 * Callers:
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180043D18 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804C7D10 (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 * Callees:
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x180045058 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::CWallpaperWindow(
        CWallpaperWindow *this,
        struct IZOrderManager *a2,
        struct IAnimatedWallpaperHost *a3)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 5) = a2;
  (*(void (__fastcall **)(struct IAnimatedWallpaperHost *))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 8LL))(*((_QWORD *)this + 5));
  CWallpaperWindow::_OnCompositionChanged(this);
  return this;
}
