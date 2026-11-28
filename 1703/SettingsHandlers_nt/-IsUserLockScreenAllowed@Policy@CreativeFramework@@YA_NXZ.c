/*
 * XREFs of ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18028A234
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18028A114 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180289DDC (-IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180289F0C (-IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall CreativeFramework::Policy::IsUserLockScreenAllowed(CreativeFramework::Policy *this, const CHAR *a2)
{
  CreativeFramework::Policy *v2; // rcx
  char v3; // bl
  CreativeFramework::Policy *v4; // rcx

  v3 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreen, a2) && !CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v2) )
    return CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v4) == 0;
  return v3;
}
