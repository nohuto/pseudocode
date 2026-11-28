/*
 * XREFs of IsPolicyManager_GetPolicyStringPresent @ 0x180173510
 * Callers:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1805D2B98 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180174440 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyStringPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18070A778 == 1 )
    return 1;
  if ( dword_18070A778 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18070A778 = 2 - (v1 != 0);
  return result;
}
