/*
 * XREFs of IsSHRestrictedPresent @ 0x180013744
 * Callers:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180274FE8 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800137A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHRestrictedPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A028C == 1 )
    return 1;
  if ( dword_1803A028C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803A028C = 2 - (v1 != 0);
  return result;
}
