/*
 * XREFs of ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180005F2C
 * Callers:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1800042B4 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180004AC0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180004E50 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180005814 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x180006174 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 * Callees:
 *     ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F20 (-LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F40 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x1800070B8 (-s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetTargetImageList(
        CThumbnailLookupTable *this,
        int a2,
        __int64 a3,
        unsigned int *a4)
{
  CRefCountedCriticalSection *v6; // rcx
  void (*v8)(void); // rax
  unsigned int TargetImageList; // eax
  CRefCountedCriticalSection *v10; // rcx
  unsigned int v11; // edi
  void (*v12)(void); // rax
  bool v14; // [rsp+20h] [rbp-18h]

  v6 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v8 = *(void (**)(void))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v8 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v6);
  else
    v8();
  TargetImageList = CThumbnailLookupTable::s_GetTargetImageList(
                      a2,
                      *((_DWORD *)this + 8),
                      *((struct IGangImageList **)this + 5),
                      *((_DWORD *)this + 14),
                      v14,
                      a4);
  v10 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v11 = TargetImageList;
  v12 = *(void (**)(void))(*(_QWORD *)v10 + 32LL);
  if ( (char *)v12 == (char *)CRefCountedCriticalSection::LeaveCriticalSection )
    CRefCountedCriticalSection::LeaveCriticalSection(v10);
  else
    v12();
  return v11;
}
