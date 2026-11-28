/*
 * XREFs of IsPolicyManager_GetPolicyStringPresent @ 0x180013AD0
 * Callers:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180274FE8 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800137A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyStringPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A02A0 == 1 )
    return 1;
  if ( dword_1803A02A0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803A02A0 = 2 - (v1 != 0);
  return result;
}
