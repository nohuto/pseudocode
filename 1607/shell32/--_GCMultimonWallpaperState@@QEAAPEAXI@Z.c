/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800A0BC4
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800C9D6C (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C9E50 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA094 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180088590 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A0C7C (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::Reset(this);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  if ( *(_QWORD *)this )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)this, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *(_QWORD *)this = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)this = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
