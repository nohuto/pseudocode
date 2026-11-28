/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180126380
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x180122050 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x180122130 (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x180124B58 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x180124CD4 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x180124F50 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x180125030 (IsGetThreadDesktopPresent.c)
 *     IsGetSysColorPresent @ 0x180126984 (IsGetSysColorPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1801269D8 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
