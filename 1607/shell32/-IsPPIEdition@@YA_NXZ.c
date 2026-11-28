/*
 * XREFs of ?IsPPIEdition@@YA_NXZ @ 0x18009265C
 * Callers:
 *     ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800254C0 (-IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549CF0 (-IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

bool IsPPIEdition(void)
{
  DWORD v0; // eax

  v0 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v0 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  return v0 == 119;
}
