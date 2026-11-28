/*
 * XREFs of ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x1804C031C
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804C0C04 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180420BA0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x1804C02D0 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C2B80 (-Release@CFileSource@@QEAAKXZ.c)
 */

CSlideshowWorker *__fastcall CSlideshowWorker::`scalar deleting destructor'(CSlideshowWorker *this)
{
  CFileSource *v2; // rcx

  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
    UpdateWallpaperTransition(1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 77));
  v2 = (CFileSource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFileSource::Release(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
