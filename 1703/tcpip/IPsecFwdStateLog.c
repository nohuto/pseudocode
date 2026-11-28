/*
 * XREFs of IPsecFwdStateLog @ 0x1C0221EF4
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x1C0221F3C (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x1C02220B8 (IPsecFwdStateLogNew.c)
 * Callees:
 *     WfpReportSysErrorAsWinError @ 0x1C015A8C4 (WfpReportSysErrorAsWinError.c)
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
    return WfpReportSysErrorAsWinError(v5, "EtwWrite", v4);
  return v3;
}
