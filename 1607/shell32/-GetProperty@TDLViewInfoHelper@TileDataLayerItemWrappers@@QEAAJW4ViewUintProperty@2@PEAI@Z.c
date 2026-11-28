/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180036C5C
 * Callers:
 *     ?HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z @ 0x180037E50 (-HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z.c)
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180181318 (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2, void *a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<unsigned int>(
           a1,
           (__int64)(&off_1805A6C28)[2 * a2],
           a3);
}
