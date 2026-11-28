/*
 * XREFs of IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18007A1F8
 * Callers:
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180002C90 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180076CA8 (-IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180079ED0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18024B960 == 1 )
    return 1;
  if ( dword_18024B960 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18024B960 = 2 - (v1 != 0);
  return result;
}
