/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A0C7C
 * Callers:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800A0BC4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A126C (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAXP6AHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z1@Z @ 0x180090848 (-DestroyCallback@-$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyU.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(struct _DPA **this)
{
  CDPA<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::DestroyCallback(this);
  memset_0(this + 6, 0, 0x100uLL);
  this[39] = (struct _DPA *)0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
}
