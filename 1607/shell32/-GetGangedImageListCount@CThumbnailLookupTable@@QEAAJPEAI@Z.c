/*
 * XREFs of ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18000544C
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180004644 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x180004798 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180004AC0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x180334020 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F20 (-LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F40 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetGangedImageListCount(CThumbnailLookupTable *this, unsigned int *a2)
{
  CRefCountedCriticalSection *v4; // rcx
  void (*v5)(void); // rax
  CRefCountedCriticalSection *v6; // rcx
  void (*v7)(void); // rax

  v4 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v5 = *(void (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v4);
  else
    v5();
  v6 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  *a2 = *((_DWORD *)this + 8);
  v7 = *(void (**)(void))(*(_QWORD *)v6 + 32LL);
  if ( (char *)v7 == (char *)CRefCountedCriticalSection::LeaveCriticalSection )
    CRefCountedCriticalSection::LeaveCriticalSection(v6);
  else
    v7();
  return 0LL;
}
