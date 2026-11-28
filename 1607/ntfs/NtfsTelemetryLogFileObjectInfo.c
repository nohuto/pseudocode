/*
 * XREFs of NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_jqzr1tqsqzr6qqxxqqd @ 0x1C004507C (Template_jqzr1tqsqzr6qqxxqqd.c)
 *     Template_jqzr1txqsqzr7qqxxxqd @ 0x1C0045220 (Template_jqzr1txqsqzr7qqxxxqd.c)
 *     FsLibIsIoAccrossSleep @ 0x1C011A464 (FsLibIsIoAccrossSleep.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C020A064 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsTelemetryLogFileObjectInfo(__int64 a1)
{
  unsigned __int8 *v1; // rbp
  const CHAR *ProcessImageFileName; // rbx
  __int64 v4; // rdi
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  struct _KTHREAD *v7; // r12
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r13
  struct _KPROCESS *ThreadProcess; // rbx
  char v14; // cl
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int16 v17; // ax
  int v18; // eax
  int v19; // r13d
  char v20; // cl
  __int64 v21; // rax
  int v22; // r8d
  int v23; // edx
  int v24; // eax
  int v25; // r8d
  char v26; // bl
  int v27; // eax
  int v28; // r8d
  char v29; // bl
  const ANSI_STRING *SourceString; // [rsp+150h] [rbp+150h]
  const UNICODE_STRING *StringIn; // [rsp+158h] [rbp+158h]
  _BYTE v32[304]; // [rsp+210h] [rbp+210h] BYREF

  v1 = (unsigned __int8 *)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = a1;
  memset((void *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 208), 0, 0x28uLL);
  *(_BYTE *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
  ProcessImageFileName = &byte_1C014C3B0;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = &byte_1C014C3B0;
  v4 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v4;
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v5 = NtfsInitializeTopLevelIrp(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 208, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v5);
  v6 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v6;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v6;
  v7 = *(struct _KTHREAD **)(a1 + 536);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v7;
  v8 = *(_DWORD *)(a1 + 544);
  *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v8;
  *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) = v8;
  v9 = *(_QWORD *)(a1 + 480);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v9;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v9;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(a1 + 504);
  v10 = *(_QWORD *)(a1 + 488);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v10;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v10;
  LOBYTE(v10) = *(_BYTE *)(a1 + 496);
  *(_BYTE *)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) = v10;
  *(_BYTE *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v10;
  v11 = *(__int64 *)(a1 + 496) >> 8;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v11;
  *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v11;
  LODWORD(v11) = *(_DWORD *)(a1 + 512);
  *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v11;
  *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x4C) = v11;
  v12 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v12;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_DWORD *)(a1 + 544) = 0;
  if ( v7 )
  {
    ThreadProcess = PsGetThreadProcess(v7);
    *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = PsGetProcessId(ThreadProcess);
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
    *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString((PANSI_STRING)(v1 + 184), ProcessImageFileName);
  *(_OWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0LL;
  v14 = *(_BYTE *)(v4 + 480);
  v15 = *(__int64 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) >> v14;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v15;
  v16 = ((__int64)(*(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)
                 + *(unsigned int *)(v4 + 472)
                 + *(unsigned int *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18)) >> v14)
      - v15;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v16;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 8LL);
  v17 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(v1 + 120, v1 + 264);
  *(_WORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x32) = v17;
  *(_WORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v17;
  *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = ((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 264;
  if ( *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 4) != 1
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibIsIoAccrossSleep)(
                           v4 + 8448,
                           *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                           (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart) )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v12 + 168), v12, 0);
    if ( v12 == *(_QWORD *)(v4 + 184) )
    {
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                      + 0x60);
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v16;
    }
    else
    {
      v18 = *(_DWORD *)(v12 + 496);
      if ( (v18 & 0x10000) == 0
        && (v18 & 0x1000000) == 0
        && (v18 & 0x40) == 0
        && (*(_DWORD *)(v12 + 184) & 8) == 0
        && !NtfsLookupAllocation(
              a1,
              v12,
              *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
              (LONGLONG *)v1 + 31,
              (LONGLONG *)v1 + 32) )
      {
        *(_OWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0LL;
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168));
    v19 = *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    v20 = *v1;
    v21 = *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
    if ( v21 >= v16 )
      v21 = v16;
    *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v21;
    v22 = (_DWORD)v1 + 248;
    v23 = 0;
    StringIn = (const UNICODE_STRING *)(v1 + 48);
    SourceString = (const ANSI_STRING *)(v1 + 184);
    if ( *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 4) == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8608));
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8612));
      v24 = FsLibTelemetryAddIoFailureTableEntry((int)v4 + 9312, 0, v22, v19, SourceString, StringIn);
      v26 = v24;
      if ( v24 >= 0 )
      {
        LOBYTE(v25) = 1;
        NtfsRepairGetVolumeId(0, v4, v25, (_DWORD)v1 + 32, (__int64)(v1 + 1));
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          Template_jqzr1txqsqzr7qqxxxqd(
            *v1,
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) >> 1,
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) >> 1,
            v4 + 7824,
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) >> 1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL)) & 1,
            *(_QWORD *)(v4 + 8624),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
            *(const char **)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) >> 1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
            *v1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100),
            v26);
      }
    }
    else
    {
      LOBYTE(v23) = v20 != 3;
      v27 = FsLibTelemetryAddIoFailureTableEntry((int)v4 + 9312, v23 + 1, v22, v19, SourceString, StringIn);
      v29 = v27;
      if ( v27 >= 0 )
      {
        LOBYTE(v28) = 1;
        NtfsRepairGetVolumeId(0, v4, v28, (_DWORD)v1 + 32, (__int64)(v1 + 1));
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          Template_jqzr1tqsqzr6qqxxqqd(
            *v1,
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) >> 1,
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) >> 1,
            v4 + 7824,
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) >> 1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL)) & 1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
            *(const char **)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
            *(unsigned __int16 *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) >> 1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
            *v1,
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8),
            *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100),
            v19,
            v29);
      }
    }
  }
  if ( *(_BYTE *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28), 0);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  ObfDereferenceObject(*(PVOID *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70));
  if ( v7 )
    ObfDereferenceObject(v7);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 272));
  KeLeaveCriticalRegion();
}
