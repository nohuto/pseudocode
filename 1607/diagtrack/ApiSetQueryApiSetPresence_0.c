/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180051D10
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x180051C74 (IsXblaGetConsoleIdPresent.c)
 *     IsWerReportCreatePresent @ 0x180051D1C (IsWerReportCreatePresent.c)
 *     IsWerStoreOpenPresent @ 0x180051D70 (IsWerStoreOpenPresent.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180052164 (IsPolicyManager_GetPolicyIntPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180052524 (IsOpenStateExplicitPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x180052654 (IsWTSQueryUserTokenPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
