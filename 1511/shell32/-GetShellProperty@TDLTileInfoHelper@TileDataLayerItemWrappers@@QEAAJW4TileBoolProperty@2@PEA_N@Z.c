/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98
 * Callers:
 *     ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180003768 (-AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x1800E30C4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x1800E3E24 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ?IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z @ 0x180154BC0 (-IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?GetLegacyPhoneProductId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAU_GUID@@@Z @ 0x18058FCC4 (-GetLegacyPhoneProductId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAU_GUID@@@Z.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     sub_1805AAB3C @ 0x1805AAB3C (sub_1805AAB3C.c)
 *     sub_1805AAF4C @ 0x1805AAF4C (sub_1805AAF4C.c)
 *     sub_1805AB0C0 @ 0x1805AB0C0 (sub_1805AB0C0.c)
 *     sub_1805AB31C @ 0x1805AB31C (sub_1805AB31C.c)
 *     sub_1805B7BB4 @ 0x1805B7BB4 (sub_1805B7BB4.c)
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B92C0 (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 *     ?s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z @ 0x1805BAC7C (-s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        __int64 a1,
        unsigned int a2,
        void *a3)
{
  return TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
           a1,
           (__int64)(&off_180608F88)[2 * a2],
           a3);
}
