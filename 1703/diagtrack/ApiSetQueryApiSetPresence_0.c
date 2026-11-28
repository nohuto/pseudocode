/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180079ED0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x180079E54 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x180079ED8 (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x180079FB8 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18007A1F8 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsEnterCriticalPolicySectionExStubPresent @ 0x18007A248 (IsEnterCriticalPolicySectionExStubPresent.c)
 *     IsOpenStateExplicitPresent @ 0x18007A594 (IsOpenStateExplicitPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
