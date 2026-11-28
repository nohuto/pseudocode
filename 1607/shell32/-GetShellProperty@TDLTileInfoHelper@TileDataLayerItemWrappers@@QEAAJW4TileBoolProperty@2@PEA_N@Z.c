/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180039258
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x180037464 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 *     ?IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z @ 0x18017F9F4 (-IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     _lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator() @ 0x1805722C4 (_lambda_2451d40bfeeb294434726b98cbb7ed6c_--operator().c)
 *     _lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_::operator() @ 0x1805728E4 (_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_--operator().c)
 *     _lambda_5efa1543a0eb6d23393579a0325dfffd_::operator() @ 0x180572B38 (_lambda_5efa1543a0eb6d23393579a0325dfffd_--operator().c)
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
           (__int64)(&off_1805843E8)[2 * a2],
           a3);
}
