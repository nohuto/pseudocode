/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180006DD0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x180006D44 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x180006E5C (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x180006EB8 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x1800070EC (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000713C (IsPolicyManager_GetPolicyPresent.c)
 *     IsEnterCriticalPolicySectionExStubPresent @ 0x180007198 (IsEnterCriticalPolicySectionExStubPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000726C (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1800073C4 (IsPicRetrieveFileInfoPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180007918 (IsOpenStateExplicitPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
