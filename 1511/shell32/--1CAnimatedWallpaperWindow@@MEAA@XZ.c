/*
 * XREFs of ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1804C7DF4
 * Callers:
 *     ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z @ 0x1804C7EB0 (--_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x180253B44 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

void __fastcall CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(CAnimatedWallpaperWindow *this)
{
  *(_QWORD *)this = &CAnimatedWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CAnimatedWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_QWORD *)this + 7) = &CAnimatedWallpaperWindow::`vftable';
  CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)this + 20);
  CWallpaperWindow::~CWallpaperWindow(this);
}
