/*
 * XREFs of ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x180037464 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 *     _lambda_10c576fe4d4ce1c094108db42c1140c9_::operator() @ 0x18017F844 (_lambda_10c576fe4d4ce1c094108db42c1140c9_--operator().c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180180394 (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180180E80 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z @ 0x1803C9B40 (-v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z.c)
 *     _lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator() @ 0x1805722C4 (_lambda_2451d40bfeeb294434726b98cbb7ed6c_--operator().c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x180574BB0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805755F8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180575D00 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180038EF8 (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitInternal(this, a2, a3, 0);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F4,
      (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v3,
      v6);
  return v4;
}
