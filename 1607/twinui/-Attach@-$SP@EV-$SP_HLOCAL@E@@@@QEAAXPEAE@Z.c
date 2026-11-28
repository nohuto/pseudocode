/*
 * XREFs of ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800477F0
 * Callers:
 *     ?IsBingDisabledByPolicy@@YA_NXZ @ 0x1800450A8 (-IsBingDisabledByPolicy@@YA_NXZ.c)
 *     ?IsCortanaAllowedOnSKU@@YA_NXZ @ 0x180047848 (-IsCortanaAllowedOnSKU@@YA_NXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18038C188 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180498A0C (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180508CD8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18059F4BC (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(void **a1, void *a2)
{
  void *v4; // rcx
  HLOCAL result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = LocalFree(v4);
    *a1 = 0LL;
  }
  *a1 = a2;
  return result;
}
