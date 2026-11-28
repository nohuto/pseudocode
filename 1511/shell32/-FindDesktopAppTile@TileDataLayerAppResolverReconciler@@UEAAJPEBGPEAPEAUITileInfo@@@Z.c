/*
 * XREFs of ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180154490
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x1800E7710 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::FindDesktopAppTile(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  TileDataLayerLookup *v3; // rdi
  __int64 (__fastcall *v4)(TileDataLayerLookup *, const unsigned __int16 *, struct ITileInfo **); // rsi

  *a3 = 0LL;
  v3 = (TileDataLayerLookup *)*((_QWORD *)this + 7);
  v4 = *(__int64 (__fastcall **)(TileDataLayerLookup *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v3 + 40LL);
  if ( v4 == TileDataLayerLookup::GetApp )
    return TileDataLayerLookup::GetApp(v3, a2, a3);
  else
    return v4(*((TileDataLayerLookup **)this + 7), a2, a3);
}
