/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18029E978
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802DE9C8 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1802DFD5C (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DFF18 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x18029F73C (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x18029FAA4 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, char *))
{
  __int64 v7; // r13
  int updated; // ebp
  char *ItemPtr; // rsi
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // eax

  v7 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  updated = -2147024809;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  if ( ItemPtr )
  {
    ItemPtr[v7 + 88] = a5;
    if ( a6 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)ItemPtr + 12);
      (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, ItemPtr + 96);
    }
    *((_DWORD *)ItemPtr + 1) &= ~0x100u;
    v11 = *((_DWORD *)ItemPtr + 1);
    if ( a4 || (v12 = *((_DWORD *)ItemPtr + 2), v12 == -1) )
    {
      v13 = 1;
      v12 = a2;
      v14 = v11 | 0x40;
    }
    else
    {
      v13 = 0;
      v14 = v11 & 0xFFFFFFBF;
    }
    *((_DWORD *)ItemPtr + 1) = v14;
    updated = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)a1, v7, a2, v13, v12);
    if ( updated >= 0 )
      updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary((CThumbnailLookupTable *)a1, a2, v7, v13, v12);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)updated;
}
