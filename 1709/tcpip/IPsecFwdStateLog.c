/*
 * XREFs of IPsecFwdStateLog @ 0x1C0235B9C
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x1C0235BE4 (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x1C0235D60 (IPsecFwdStateLogNew.c)
 * Callees:
 *     WfpReportSysErrorAsWinError @ 0x1C00AB4E4 (WfpReportSysErrorAsWinError.c)
 */

__int64 __fastcall IPsecFwdStateLog(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int64 v3; // rbx
  NTSTATUS v4; // eax
  __int64 v5; // rcx

  v3 = 0LL;
  v4 = EtwWrite(gEtwResourceFlowLogHandle, EventDescriptor, 0LL, UserDataCount, UserData);
  if ( v4 )
    return WfpReportSysErrorAsWinError(v5, (int)"EtwWrite", v4);
  return v3;
}
