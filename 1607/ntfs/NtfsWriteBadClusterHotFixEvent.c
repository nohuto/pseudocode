/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1C018D650
 * Callers:
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_jqzr1tqsqzr6xxqqd @ 0x1C0038F10 (Template_jqzr1tqsqzr6xxqqd.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C020A064 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(
        __int64 a1,
        __int64 a2,
        struct _KTHREAD *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned __int64 v7; // rbp
  char v10; // di
  const CHAR *ProcessImageFileName; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  __int16 v14; // ax
  struct _KPROCESS *ThreadProcess; // rbx
  HANDLE ProcessId; // rax
  int v17; // eax
  char v18; // r13
  char v19; // [rsp+C0h] [rbp+0h] BYREF

  v7 = (unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v7 + 48) = a4;
  *(_BYTE *)v7 = 0;
  v10 = 0;
  ProcessImageFileName = 0LL;
  if ( a2 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 168);
      if ( v13 )
      {
        if ( *(_WORD *)v13 == 1794 )
        {
          *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = *(_QWORD *)(v13 + 8);
          v14 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v7 + 40), v7 + 96);
          *(_WORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = v14;
          *(_WORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v14;
          *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 96;
          if ( a3 )
          {
            ThreadProcess = PsGetThreadProcess(a3);
            ProcessId = PsGetProcessId(ThreadProcess);
            v10 = (char)ProcessId;
            *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ProcessId;
            ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
          }
          *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = a5;
          *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = a6;
          RtlInitAnsiString((PANSI_STRING)(v7 + 80), ProcessImageFileName);
          v17 = FsLibTelemetryAddIoFailureTableEntry(
                  (int)a1 + 9312,
                  3,
                  (int)v7 + 56,
                  a7,
                  (PCANSI_STRING)(v7 + 80),
                  (PCUNICODE_STRING)(v7 + 8));
          v18 = v17;
          if ( v17 >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, a1, 1, v7 + 24, (_BYTE *)((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL));
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
              Template_jqzr1tqsqzr6xxqqd(
                *(unsigned __int16 *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >> 1,
                *(unsigned __int16 *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) >> 1,
                BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL) + 48LL)) & 1,
                a1 + 7808,
                *(unsigned __int16 *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) >> 1,
                *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL) + 48LL)) & 1,
                v10,
                ProcessImageFileName,
                *(unsigned __int16 *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >> 1,
                *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
                a5,
                a6,
                a7,
                v18);
          }
          if ( *(_BYTE *)v7 )
            ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 0);
        }
      }
    }
  }
}
