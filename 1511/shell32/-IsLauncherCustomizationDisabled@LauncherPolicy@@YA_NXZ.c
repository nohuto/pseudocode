/*
 * XREFs of ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2B68
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x180598D0C (-_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ.c)
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805B8E20 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1805D2B98 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 *     ?IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ @ 0x1805D2C74 (-IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ.c)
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
