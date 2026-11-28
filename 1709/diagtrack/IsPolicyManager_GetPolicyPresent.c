/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x18000713C
 * Callers:
 *     ?GetAnalyticEventsSetting@AuthorizationInfo@Diagnostics@Microsoft@@CAKXZ @ 0x180090F14 (-GetAnalyticEventsSetting@AuthorizationInfo@Diagnostics@Microsoft@@CAKXZ.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180091CD8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180006DD0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026DCC4 == 1 )
    return 1;
  if ( dword_18026DCC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18026DCC4 = 2 - (v1 != 0);
  return result;
}
