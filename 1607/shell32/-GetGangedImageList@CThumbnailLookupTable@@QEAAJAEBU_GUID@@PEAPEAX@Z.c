/*
 * XREFs of ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005CAC
 * Callers:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1800042B4 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x180004D00 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180004E50 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F20 (-LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F40 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetGangedImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        void **a3)
{
  CRefCountedCriticalSection *v5; // rcx
  void (*v7)(void); // rax
  unsigned int v8; // eax
  CRefCountedCriticalSection *v9; // rcx
  unsigned int v10; // edi
  void (*v11)(void); // rax

  v5 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v7 = *(void (**)(void))(*(_QWORD *)v5 + 24LL);
  if ( (char *)v7 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v5);
  else
    v7();
  v8 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(*((_QWORD *)this + 5), a2, a3);
  v9 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v10 = v8;
  v11 = *(void (**)(void))(*(_QWORD *)v9 + 32LL);
  if ( (char *)v11 == (char *)CRefCountedCriticalSection::LeaveCriticalSection )
    CRefCountedCriticalSection::LeaveCriticalSection(v9);
  else
    v11();
  return v10;
}
