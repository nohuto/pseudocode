/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18008FA7C
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800A71A4 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800A74A8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800A78AC (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18008FB1C (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800D4698 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::Reset(this);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  if ( *(_QWORD *)this && !IsProcessShutdownInProgress() && *(_QWORD *)this )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)this, CQueueItem::AppliesTo, 0LL);
    *(_QWORD *)this = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)this = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
