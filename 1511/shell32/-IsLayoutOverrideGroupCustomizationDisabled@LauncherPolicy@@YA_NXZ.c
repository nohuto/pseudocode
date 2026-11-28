/*
 * XREFs of ?IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2C44
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805B8E20 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B9658 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1805D2B98 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 *     ?IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ @ 0x1805D2C74 (-IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ.c)
 */

char __fastcall LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabled(LauncherPolicy *this)
{
  LauncherPolicy *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(this) )
    return LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabledPropertySet(v1);
  return v2;
}
