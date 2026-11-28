/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1801D7220
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x1801CFE04 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1801CFF14 (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x1801D4F90 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1801D51E4 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1801D54F4 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1801D5604 (IsGetThreadDesktopPresent.c)
 *     IsOleInitializePresent @ 0x1801D7744 (IsOleInitializePresent.c)
 *     IsNAVShutdownPresent @ 0x1801D7798 (IsNAVShutdownPresent.c)
 *     IsDwmSetWindowAttributePresent @ 0x1801D79E4 (IsDwmSetWindowAttributePresent.c)
 *     IsGetSysColorPresent @ 0x1801D7F74 (IsGetSysColorPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1801D7FF4 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
