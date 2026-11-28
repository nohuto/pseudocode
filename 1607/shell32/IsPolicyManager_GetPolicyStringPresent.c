/*
 * XREFs of IsPolicyManager_GetPolicyStringPresent @ 0x1801B0994
 * Callers:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180182824 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801B1850 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyStringPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1806BBC28 == 1 )
    return 1;
  if ( dword_1806BBC28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1806BBC28 = 2 - (v1 != 0);
  return result;
}
