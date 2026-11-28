/*
 * XREFs of ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x180182800
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180182824 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 *     ?IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ @ 0x18057F2D8 (-IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ.c)
 */

char __fastcall LauncherPolicy::IsLauncherCustomizationDisabled(LauncherPolicy *this)
{
  LauncherPolicy *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(this) )
    return !LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabledPropertySet(v1);
  return v2;
}
