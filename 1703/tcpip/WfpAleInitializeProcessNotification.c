/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C009E1B4
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleInsertProcessInformation @ 0x1C009E264 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C009EC9C (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
