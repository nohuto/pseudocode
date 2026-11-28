/*
 * XREFs of IsPolicyManager_GetPolicyIntPresent @ 0x180110168
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1804DC214 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FF00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyIntPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805ED230 == 1 )
    return 1;
  if ( dword_1805ED230 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1805ED230 = 2 - (v1 != 0);
  return result;
}
