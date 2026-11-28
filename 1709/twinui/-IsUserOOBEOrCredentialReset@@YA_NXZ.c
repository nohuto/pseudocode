/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E9BC
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x18001E740 (_anonymous_namespace_--queryLockdownMode.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18025C06C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E9E4 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x18001EA24 (-IsUserOOBE@@YA_NXZ.c)
 */

char __fastcall IsUserOOBEOrCredentialReset()
{
  char v0; // bl

  v0 = 0;
  if ( IsUserOOBE() || IsCredentialReset() )
    return 1;
  return v0;
}
