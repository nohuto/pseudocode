/*
 * XREFs of ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180299480
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x1800BF62C (--1CListViewHost@@EEAA@XZ.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180298E50 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ??_GCBitBucketEnum@@AEAAPEAXI@Z @ 0x180351C34 (--_GCBitBucketEnum@@AEAAPEAXI@Z.c)
 *     ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1804672E8 (--_GCEnumLock@@AEAAPEAXI@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ModifyOrRemoveFilterByIndex @ 0x1804F3A10 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1804F3AE0 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
        struct _DPA **a1,
        int (__stdcall *a2)(void *p, void *pData),
        void *a3)
{
  struct _DPA *v4; // rcx

  v4 = *a1;
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, a2, a3);
    *a1 = 0LL;
  }
}
