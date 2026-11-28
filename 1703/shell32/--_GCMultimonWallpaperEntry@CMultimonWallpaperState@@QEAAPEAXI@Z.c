/*
 * XREFs of ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180030434
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180090DF0 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800934BC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z @ 0x1800C4290 (--$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEnt.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18002A73C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  CZeroInitNew::operator delete(this);
  return this;
}
