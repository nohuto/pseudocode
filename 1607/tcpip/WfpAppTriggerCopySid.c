/*
 * XREFs of WfpAppTriggerCopySid @ 0x1C0076ED0
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpAppTriggerCopySid(PSID SourceSid, _QWORD *a2)
{
  ULONG v4; // ebp
  __int64 v5; // rbx
  PSID v6; // r8
  PSID v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  PSID DestinationSid; // [rsp+38h] [rbp+10h] BYREF

  DestinationSid = 0LL;
  *a2 = 0LL;
  v4 = RtlLengthSid(SourceSid);
  v5 = WfpPoolAllocNonPaged(v4, 0x6E707641u, &DestinationSid);
  if ( v5
    || ((v6 = SourceSid, v7 = DestinationSid, v8 = RtlCopySid(v4, DestinationSid, v6), v8 < 0)
      ? (v5 = WfpReportSysErrorAsNtStatus(v9, "WfpAppTriggerCopySid", (unsigned int)v8))
      : (*a2 = v7),
        v5) )
  {
    WfpReportError(v5, "WfpAppTriggerCopySid");
  }
  return v5;
}
