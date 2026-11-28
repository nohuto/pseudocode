/*
 * XREFs of ?IsImmersive@CShortcutInfo@@UEAA_NXZ @ 0x1800A63B0
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsImmersive(CShortcutInfo *this)
{
  return (*(unsigned __int8 *)(*((_QWORD *)this + 2) + 76LL) >> 2) & 1;
}
