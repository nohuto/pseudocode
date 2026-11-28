/*
 * XREFs of ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180093E28
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x1800BF62C (--1CListViewHost@@EEAA@XZ.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180298E50 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ??_GCBitBucketEnum@@AEAAPEAXI@Z @ 0x180351C34 (--_GCBitBucketEnum@@AEAAPEAXI@Z.c)
 *     ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x180353870 (-Reset@CBitBucketEnum@@UEAAJXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180447078 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1804672E8 (--_GCEnumLock@@AEAAPEAXI@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804A52CC (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A54A8 (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ModifyOrRemoveFilterByIndex @ 0x1804F3A10 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1804F3AE0 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *a1 = 0LL;
  }
}
