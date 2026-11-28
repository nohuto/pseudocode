/*
 * XREFs of ?GetAppID@CShortcutInfo@@UEAAPEBGXZ @ 0x180156F90
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CShortcutInfo::GetAppID(CShortcutInfo *this)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 2) + 44LL);
  if ( v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + v1);
}
