/*
 * XREFs of ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1804C7470
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800C69C0 (--1CRunnableTask@@MEAA@XZ.c)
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
