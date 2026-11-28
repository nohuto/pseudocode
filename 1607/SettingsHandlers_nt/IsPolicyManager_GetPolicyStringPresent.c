/*
 * XREFs of IsPolicyManager_GetPolicyStringPresent @ 0x18003F764
 * Callers:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1802E2330 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18003F4A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyStringPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18044C060 == 1 )
    return 1;
  if ( dword_18044C060 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18044C060 = 2 - (v1 != 0);
  return result;
}
