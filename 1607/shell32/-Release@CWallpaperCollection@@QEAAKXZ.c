/*
 * XREFs of ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180559468
 * Callers:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180556AEC (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180557E7C (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ??_GCWallpaperCollection@@AEAAPEAXI@Z @ 0x180558D44 (--_GCWallpaperCollection@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWallpaperCollection::Release(CWallpaperCollection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CWallpaperCollection::`scalar deleting destructor'((void **)this);
  return v1;
}
