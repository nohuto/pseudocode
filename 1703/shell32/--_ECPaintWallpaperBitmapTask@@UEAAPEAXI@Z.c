/*
 * XREFs of ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1801F9A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18007D4B4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPaintWallpaperBitmapTask *__fastcall CPaintWallpaperBitmapTask::`vector deleting destructor'(
        CPaintWallpaperBitmapTask *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
