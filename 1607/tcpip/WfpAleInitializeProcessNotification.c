/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C0080904
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00807C0 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleInsertProcessInformation @ 0x1C00809C0 (WfpAleInsertProcessInformation.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WfpAleInitializeProcessNotification()
{
  __int64 v0; // rax
  _DWORD *v1; // rbx
  __int64 inserted; // rdi
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v5; // rcx
  _SLIST_ENTRY *Buffer; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  _DWORD *v12; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  DestinationString.Length = 0;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v12 = 0LL;
  v0 = WfpAleCaptureKnownProcessFileName(L"System", &DestinationString, &v12);
  v1 = v12;
  inserted = v0;
  if ( v0
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, DestinationString.Buffer, 0LL, v1, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    Buffer = (_SLIST_ENTRY *)DestinationString.Buffer;
    if ( DestinationString.Buffer )
    {
      if ( v1 )
      {
        v8 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v9 = *((_QWORD *)v1 + 4);
        if ( (unsigned int)v8 >= *v12 )
          v8 = (unsigned int)(*v12 - 1);
        v10 = *(_QWORD *)(v9 + 8 * v8);
        if ( !*(_BYTE *)(v10 + 112) )
          PplpLazyInitializeLookasideList((__int64)v12, v10);
        ++*(_DWORD *)(v10 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, Buffer);
        }
        else
        {
          ++*(_DWORD *)(v10 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v10 + 56))(Buffer, v10);
        }
      }
      else
      {
        WfpPoolFree((void **)&DestinationString.Buffer);
      }
    }
    if ( inserted )
      WfpReportError(inserted, "WfpAleInitializeProcessNotification");
  }
  return inserted;
}
