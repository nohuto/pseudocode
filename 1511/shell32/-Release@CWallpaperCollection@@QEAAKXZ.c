/*
 * XREFs of ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180581208
 * Callers:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18057E7F4 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x18057FBD4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ??_GCWallpaperCollection@@AEAAPEAXI@Z @ 0x180580AC0 (--_GCWallpaperCollection@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWallpaperCollection::Release(CWallpaperCollection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CWallpaperCollection::`scalar deleting destructor'((void **)this);
  return v1;
}
