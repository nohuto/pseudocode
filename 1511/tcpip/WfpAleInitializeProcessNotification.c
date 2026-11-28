/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C00917BC
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleInsertProcessInformation @ 0x1C0091878 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00919E0 (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WfpAleInitializeProcessNotification()
{
  __int64 inserted; // rdi
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v3; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  DestinationString.Length = 0;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  inserted = WfpAleCaptureKnownProcessFileName(L"System", &DestinationString);
  if ( inserted
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, DestinationString.Buffer, 0LL, 0LL, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    if ( DestinationString.Buffer )
      WfpPoolFree((void **)&DestinationString.Buffer);
    WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
