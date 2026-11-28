/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180092DC0
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x180075D64 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18007614C (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x1800C2BF0 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x180092DF4 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180093E20 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::Reset(this);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  if ( *(_QWORD *)this )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)this, CQueueItem::AppliesTo, 0LL);
    *(_QWORD *)this = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)this = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
