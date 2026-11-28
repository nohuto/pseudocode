/*
 * XREFs of IsPolicyManager_GetPolicyIntPresent @ 0x180018440
 * Callers:
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ @ 0x18002A964 (-IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180019A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyIntPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803B61D0 == 1 )
    return 1;
  if ( dword_1803B61D0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803B61D0 = 2 - (v1 != 0);
  return result;
}
