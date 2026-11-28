/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14002C150
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x14002A800 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsOpenEventLogWPresent @ 0x14002A964 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14002AA74 (IsInitiateShutdownWPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14002AEB0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002B084 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002B4B4 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsWTSFreeMemoryPresent @ 0x14002BBF0 (IsWTSFreeMemoryPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002BCA4 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002BDB4 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
