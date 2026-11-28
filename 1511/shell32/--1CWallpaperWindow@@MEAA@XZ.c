/*
 * XREFs of ??1CWallpaperWindow@@MEAA@XZ @ 0x1804C7E3C
 * Callers:
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1804C7DF4 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 *     ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x1804C7EF0 (--_ECWallpaperWindow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
}
