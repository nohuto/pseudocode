/*
 * XREFs of ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18014B0B0
 * Callers:
 *     _lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator() @ 0x180182458 (_lambda_950a505dbd7cc80ab3b179ca94fadcee_--operator().c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     <none>
 */

int __fastcall TileDataLayerAppResolverReconciler::FindDesktopAppTile(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  TileDataLayerLookup *v3; // rcx
  int (__fastcall *v4)(TileDataLayerLookup *, const unsigned __int16 *, struct ITileInfo **); // rax

  *a3 = 0LL;
  v3 = (TileDataLayerLookup *)*((_QWORD *)this + 8);
  v4 = *(int (__fastcall **)(TileDataLayerLookup *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v3 + 40LL);
  if ( v4 == TileDataLayerLookup::GetApp )
    return TileDataLayerLookup::GetApp(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(TileDataLayerLookup *, const unsigned __int16 *))v4)(v3, a2);
}
