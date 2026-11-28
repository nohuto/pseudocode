/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x14002D7F0
 * Callers:
 *     __imp_load_WinStationIsSessionRemoteable @ 0x14002D7D0 (__imp_load_WinStationIsSessionRemoteable.c)
 *     __imp_load_WinStationGetConnectionProperty @ 0x14002D870 (__imp_load_WinStationGetConnectionProperty.c)
 *     __imp_load_WinStationFreePropertyValue @ 0x14002D890 (__imp_load_WinStationFreePropertyValue.c)
 *     __imp_load_WinStationGetAllUserSessions @ 0x14002D8B0 (__imp_load_WinStationGetAllUserSessions.c)
 *     __imp_load_WinStationDisconnect @ 0x14002D970 (__imp_load_WinStationDisconnect.c)
 *     __imp_load_WinStationQueryInformationW @ 0x14002D990 (__imp_load_WinStationQueryInformationW.c)
 *     __imp_load_WinStationPreCreateGlassReplacementSession @ 0x14002D9B0 (__imp_load_WinStationPreCreateGlassReplacementSession.c)
 *     __imp_load_WinStationTerminateGlassReplacementSession @ 0x14002D9D0 (__imp_load_WinStationTerminateGlassReplacementSession.c)
 *     __imp_load_WinStationFreeUserSessionInfo @ 0x14002D9F0 (__imp_load_WinStationFreeUserSessionInfo.c)
 *     __imp_load_WinStationNegotiateSession @ 0x14002DA10 (__imp_load_WinStationNegotiateSession.c)
 *     __imp_load_WinStationReportUIResult @ 0x14002DA30 (__imp_load_WinStationReportUIResult.c)
 *     __imp_load_WinStationFreeMemory @ 0x14002DA50 (__imp_load_WinStationFreeMemory.c)
 *     __imp_load__WinStationWaitForConnect @ 0x14002DA70 (__imp_load__WinStationWaitForConnect.c)
 *     __imp_load_WinStationIsSessionPermitted @ 0x14002DA90 (__imp_load_WinStationIsSessionPermitted.c)
 *     __imp_load_WinStationGetUserCredentials @ 0x14002DAB0 (__imp_load_WinStationGetUserCredentials.c)
 *     __imp_load_WinStationFreeUserCredentials @ 0x14002DAD0 (__imp_load_WinStationFreeUserCredentials.c)
 *     __imp_load_WinStationGetRestrictedLogonInfo @ 0x14002DAF0 (__imp_load_WinStationGetRestrictedLogonInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140026230 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_winsta_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
