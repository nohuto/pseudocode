/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14002E0F0
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x14002C720 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsOpenEventLogWPresent @ 0x14002C884 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14002C994 (IsInitiateShutdownWPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14002CDD0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002CFA4 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002D3D4 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsWTSFreeMemoryPresent @ 0x14002DBB0 (IsWTSFreeMemoryPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002DC64 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002DD74 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
