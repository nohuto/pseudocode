/*
 * XREFs of ?GetDisplayName@CShortcutInfo@@UEAAPEBGXZ @ 0x18015D3E0
 * Callers:
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1800E3A9C (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CShortcutInfo::GetDisplayName(CShortcutInfo *this)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 2) + 24LL);
  if ( v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + v1);
}
