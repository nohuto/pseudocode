/*
 * XREFs of ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820
 * Callers:
 *     ?IsBingDisabledByPolicy@@YA_NXZ @ 0x1800450A8 (-IsBingDisabledByPolicy@@YA_NXZ.c)
 *     ?IsCortanaAllowedOnSKU@@YA_NXZ @ 0x180047848 (-IsCortanaAllowedOnSKU@@YA_NXZ.c)
 *     _anonymous_namespace_::isAdministrator @ 0x180185BE8 (_anonymous_namespace_--isAdministrator.c)
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x180185C38 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18038C188 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180498A0C (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180508CD8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18059F4BC (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall mslib::TokenGroup::~TokenGroup(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LocalFree(v2);
    *this = 0LL;
  }
}
