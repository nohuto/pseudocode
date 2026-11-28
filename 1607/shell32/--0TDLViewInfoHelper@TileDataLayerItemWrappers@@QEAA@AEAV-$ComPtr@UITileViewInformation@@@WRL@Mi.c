/*
 * XREFs of ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858
 * Callers:
 *     ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180028D14 (-FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1800376A0 (-AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180037804 (-AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z @ 0x180037E50 (-HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z.c)
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z @ 0x180037F40 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z.c)
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x18003876C (-PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x1801808BC (-RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x180180D1C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180180E80 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180181318 (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataL.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805755F8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180575D00 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180575FD0 (-RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x180036A28 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

TileDataLayerItemWrappers::TDLViewInfoHelper *__fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        __int64 *a2)
{
  __int64 *v3; // rcx

  *(_QWORD *)((char *)this + 4) = 31LL;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(GUID *)((char *)this + 88) = GUID_NULL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v3 = (__int64 *)((char *)this + 168);
  *v3 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
