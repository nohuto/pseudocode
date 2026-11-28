/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14002B070
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140029740 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsOpenEventLogWPresent @ 0x1400298A4 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x1400299B4 (IsInitiateShutdownWPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x140029DF0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140029FC4 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002A3F4 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsWTSFreeMemoryPresent @ 0x14002AB10 (IsWTSFreeMemoryPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002ABC4 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002ACD4 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
