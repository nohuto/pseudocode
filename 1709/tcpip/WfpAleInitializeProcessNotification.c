/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C00B2874
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B2924 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B3140 (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WfpAleInitializeProcessNotification()
{
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v3; // rcx
  _UNICODE_STRING v5; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v5.Length = 0LL;
  v5.Buffer = 0LL;
  inserted = WfpAleCaptureKnownProcessFileName(L"System", &v5);
  if ( inserted
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, v5.Buffer, 0LL, 0LL, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    if ( v5.Buffer )
      WfpPoolFree((void **)&v5.Buffer);
    WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
