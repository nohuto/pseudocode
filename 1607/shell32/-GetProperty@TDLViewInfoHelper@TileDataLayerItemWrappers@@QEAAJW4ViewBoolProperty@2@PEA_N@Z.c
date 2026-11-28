/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1800366C8
 * Callers:
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z @ 0x180037F40 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z.c)
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038068 (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x18003876C (-PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x180181444 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 *     _lambda_3a0b967607cdea3625a40db59809f140_::operator() @ 0x1801818C4 (_lambda_3a0b967607cdea3625a40db59809f140_--operator().c)
 *     _lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator() @ 0x180182228 (_lambda_7f957c3c998e5e2e63c0c40bd704a24d_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<bool>(a1, (&off_180584348)[2 * a2]);
}
