/*
 * XREFs of ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x18044EA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWallpaperWindow@@MEAA@XZ @ 0x18044E9D4 (--1CWallpaperWindow@@MEAA@XZ.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::`vector deleting destructor'(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow::~CWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
