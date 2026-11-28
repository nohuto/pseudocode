/*
 * XREFs of ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180005E8C
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180005814 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180006294 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1800068F0 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x180006998 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x180006CE4 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 * Callees:
 *     ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F20 (-LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F40 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetAggregatedImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  CRefCountedCriticalSection *v6; // rcx
  void (*v9)(void); // rax
  unsigned int v10; // eax
  CRefCountedCriticalSection *v11; // rcx
  unsigned int v12; // edi
  void (*v13)(void); // rax

  v6 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v9 = *(void (**)(void))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v9 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v6);
  else
    v9();
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 5) + 32LL))(
          *((_QWORD *)this + 5),
          a2,
          a3,
          a4);
  v11 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v12 = v10;
  v13 = *(void (**)(void))(*(_QWORD *)v11 + 32LL);
  if ( (char *)v13 == (char *)CRefCountedCriticalSection::LeaveCriticalSection )
    CRefCountedCriticalSection::LeaveCriticalSection(v11);
  else
    v13();
  return v12;
}
