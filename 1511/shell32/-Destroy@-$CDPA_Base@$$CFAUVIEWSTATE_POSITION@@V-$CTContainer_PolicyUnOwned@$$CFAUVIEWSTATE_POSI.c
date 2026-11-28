/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1800938FC
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x180031538 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18009373C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180097590 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1800EDCBC (--1CListViewHost@@EEAA@XZ.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101768 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18010504C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180443874 (-_ClearItemPositions@CListViewHost@@AEAAXXZ.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804A1278 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
