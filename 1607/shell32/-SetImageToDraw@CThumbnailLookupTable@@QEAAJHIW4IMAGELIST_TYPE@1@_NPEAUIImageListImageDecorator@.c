/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180006050
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180004644 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x180004798 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180004AC0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x180006174 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1800068F0 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F20 (-LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F40 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        CThumbnailLookupTable *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 v7; // r12
  CRefCountedCriticalSection *v8; // rcx
  void (*v11)(void); // rax
  int updated; // ebx
  _BYTE *ItemPtr; // rax
  _BYTE *v14; // rdi
  int v15; // eax
  int v16; // esi
  unsigned int v17; // eax
  CRefCountedCriticalSection *v18; // rcx
  void (*v19)(void); // rax

  v7 = a3;
  v8 = (CRefCountedCriticalSection *)*((_QWORD *)a1 + 9);
  v11 = *(void (**)(void))(*(_QWORD *)v8 + 24LL);
  if ( (char *)v11 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v8);
  else
    v11();
  updated = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)a1 + 2) + 16LL), a2);
  v14 = ItemPtr;
  if ( ItemPtr )
  {
    ItemPtr[v7 + 88] = a5;
    if ( a6 )
    {
      SafeRelease<IUpdatableItemSet>(ItemPtr + 96);
      (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (__int64)(v14 + 96));
    }
    *((_DWORD *)v14 + 1) &= ~0x100u;
    v15 = *((_DWORD *)v14 + 1);
    if ( a4 || (v16 = *((_DWORD *)v14 + 2), v16 == -1) )
    {
      a4 = 1;
      v16 = a2;
      v17 = v15 | 0x40;
    }
    else
    {
      v17 = v15 & 0xFFFFFFBF;
    }
    *((_DWORD *)v14 + 1) = v17;
    updated = CThumbnailLookupTable::_ReplaceAggregated(a1, v7, a2, a4, v16);
    if ( updated >= 0 )
      updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary(a1, a2, v7, a4, v16);
  }
  v18 = (CRefCountedCriticalSection *)*((_QWORD *)a1 + 9);
  v19 = *(void (**)(void))(*(_QWORD *)v18 + 32LL);
  if ( (char *)v19 == (char *)CRefCountedCriticalSection::LeaveCriticalSection )
    CRefCountedCriticalSection::LeaveCriticalSection(v18);
  else
    v19();
  return (unsigned int)updated;
}
