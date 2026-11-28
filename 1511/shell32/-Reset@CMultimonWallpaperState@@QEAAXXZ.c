/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18008FB1C
 * Callers:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18008FA7C (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180090188 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAXP6AHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z1@Z @ 0x1800DA4A8 (-DestroyCallback@-$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyU.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(CMultimonWallpaperState *this)
{
  CDPA<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::DestroyCallback();
  memset_0((char *)this + 48, 0, 0x100uLL);
  *((_QWORD *)this + 39) = 0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
}
