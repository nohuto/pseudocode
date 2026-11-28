/*
 * XREFs of ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x1800EDCBC (--1CListViewHost@@EEAA@XZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802E6B6C (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x1802E8AE0 (-Reset@CBitBucketEnum@@UEAAJXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180444248 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x18048BE9C (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180490334 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804A1190 (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A136C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     CloneChildFilters @ 0x180501870 (CloneChildFilters.c)
 *     ModifyOrRemoveFilterByIndex @ 0x18050220C (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1805022E8 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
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
