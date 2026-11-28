/*
 * XREFs of ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z @ 0x1804CBD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1804CBC78 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 */

CAnimatedWallpaperWindow *__fastcall CAnimatedWallpaperWindow::`scalar deleting destructor'(
        CAnimatedWallpaperWindow *this,
        char a2)
{
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
