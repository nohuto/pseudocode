/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14002D2D0
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x14002C104 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsOpenEventLogWPresent @ 0x14002C234 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14002C314 (IsInitiateShutdownWPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14002C644 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002C7B4 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002CA54 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002CF44 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002D024 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
