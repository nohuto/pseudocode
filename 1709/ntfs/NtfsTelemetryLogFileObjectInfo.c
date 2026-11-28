/*
 * XREFs of NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C004B130 (McTemplateK0jqzr1tqsqzr6qqxxqqd.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C004B2D4 (McTemplateK0jqzr1txqsqzr7qqxxxqd.c)
 *     NtfsMessageText @ 0x1C00E4768 (NtfsMessageText.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     FsLibIsIoAccrossSleep @ 0x1C0156010 (FsLibIsIoAccrossSleep.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01560E8 (NtfsBuildPathNameForEventLog.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C02254BC (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsTelemetryLogFileObjectInfo(__int64 a1)
{
  const CHAR *ProcessImageFileName; // r12
  __int64 v3; // rdi
  ULONG_PTR v4; // rax
  struct _KTHREAD *v5; // r13
  __int64 v6; // r15
  struct _KPROCESS *ThreadProcess; // rbx
  char v8; // cl
  __int64 v9; // rbx
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  int v13; // r15d
  __int64 v14; // rax
  int v15; // edx
  int v16; // eax
  char v17; // bl
  int v18; // eax
  char v19; // bl
  int SourceString; // [rsp+20h] [rbp-1A8h]
  unsigned __int8 v21; // [rsp+A0h] [rbp-128h]
  char v22; // [rsp+A1h] [rbp-127h] BYREF
  _BYTE v23[14]; // [rsp+A2h] [rbp-126h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-118h]
  __int64 v25; // [rsp+B8h] [rbp-110h]
  __int64 v26; // [rsp+C0h] [rbp-108h]
  __int64 v27; // [rsp+C8h] [rbp-100h] BYREF
  PVOID v28; // [rsp+D0h] [rbp-F8h]
  int v29; // [rsp+D8h] [rbp-F0h]
  int v30; // [rsp+DCh] [rbp-ECh]
  int v31; // [rsp+E0h] [rbp-E8h]
  int v32; // [rsp+E4h] [rbp-E4h]
  HANDLE ProcessId; // [rsp+E8h] [rbp-E0h]
  UNICODE_STRING StringIn; // [rsp+F0h] [rbp-D8h] BYREF
  LONGLONG v35; // [rsp+100h] [rbp-C8h]
  const CHAR *v36; // [rsp+108h] [rbp-C0h]
  __int64 v37; // [rsp+110h] [rbp-B8h]
  PVOID Object; // [rsp+118h] [rbp-B0h]
  __int64 v39; // [rsp+120h] [rbp-A8h]
  __int64 v40; // [rsp+128h] [rbp-A0h]
  PVOID v41; // [rsp+130h] [rbp-98h]
  struct _KTHREAD *v42; // [rsp+138h] [rbp-90h]
  __int64 v43; // [rsp+140h] [rbp-88h]
  __int64 v44; // [rsp+148h] [rbp-80h]
  __int64 v45; // [rsp+150h] [rbp-78h]
  _STRING DestinationString; // [rsp+158h] [rbp-70h] BYREF
  _BYTE v47[40]; // [rsp+170h] [rbp-58h] BYREF
  int v48[4]; // [rsp+198h] [rbp-30h] BYREF

  v24 = a1;
  memset(v47, 0, sizeof(v47));
  v22 = 0;
  ProcessId = 0LL;
  ProcessImageFileName = byte_1C005C958;
  v36 = byte_1C005C958;
  v23[0] = 0;
  v3 = *(_QWORD *)(a1 + 64);
  v40 = v3;
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  NtfsMessageText(0x1F00u);
  v4 = NtfsInitializeTopLevelIrp((__int64)v47, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  Object = *(PVOID *)(a1 + 72);
  v41 = Object;
  v42 = *(struct _KTHREAD **)(a1 + 536);
  v5 = v42;
  v29 = *(_DWORD *)(a1 + 544);
  v30 = v29;
  v25 = *(_QWORD *)(a1 + 480);
  v43 = v25;
  v27 = *(_QWORD *)(a1 + 504);
  v37 = *(_QWORD *)(a1 + 488);
  v44 = v37;
  v21 = *(_BYTE *)(a1 + 496);
  v23[1] = v21;
  v26 = *(__int64 *)(a1 + 496) >> 8;
  v31 = v26;
  *(_DWORD *)&v23[6] = *(_DWORD *)(a1 + 512);
  v32 = *(_DWORD *)&v23[6];
  v6 = *((_QWORD *)Object + 3);
  v39 = v6;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_DWORD *)(a1 + 544) = 0;
  if ( v5 )
  {
    ThreadProcess = PsGetThreadProcess(v5);
    ProcessId = PsGetProcessId(ThreadProcess);
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
    v36 = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  *(_OWORD *)v48 = 0LL;
  v8 = *(_BYTE *)(v3 + 480);
  v35 = v25 >> v8;
  v9 = ((v25 + *(unsigned int *)(v3 + 472) + (unsigned int)v26) >> v8) - (v25 >> v8);
  v45 = v9;
  NtfsBuildPathNameForEventLog(
    a1,
    *(_QWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
    v10,
    v11,
    SourceString,
    &StringIn,
    (__int64)v23);
  if ( *(_DWORD *)&v23[6] != 1
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibIsIoAccrossSleep)(
                           v3 + 8448,
                           v27,
                           (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart) )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 168), v6, 0);
    if ( v6 == *(_QWORD *)(v3 + 184) )
    {
      *(_QWORD *)v48 = v35;
      *(_QWORD *)&v48[2] = v9;
    }
    else
    {
      v12 = *(_DWORD *)(v6 + 496);
      if ( (v12 & 0x10000) == 0
        && (v12 & 0x1000000) == 0
        && (v12 & 0x40) == 0
        && (*(_DWORD *)(v6 + 184) & 8) == 0
        && !NtfsLookupAllocation(a1, v6, v35, (LONGLONG *)v48, (LONGLONG *)&v48[2]) )
      {
        *(_OWORD *)v48 = 0LL;
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
    v13 = v29;
    v14 = *(_QWORD *)&v48[2];
    if ( *(__int64 *)&v48[2] >= v9 )
      v14 = v9;
    *(_QWORD *)&v48[2] = v14;
    v15 = 0;
    if ( *(_DWORD *)&v23[6] == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8552));
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8556));
      v16 = FsLibTelemetryAddIoFailureTableEntry((int)v3 + 9248, 0, (int)v48, v13, &DestinationString, &StringIn);
      v17 = v16;
      if ( v16 >= 0 )
      {
        NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)&v27, &v22);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          McTemplateK0jqzr1txqsqzr7qqxxxqd(
            (unsigned __int16)v27 >> 1,
            v21,
            StringIn.Length >> 1,
            v3 + 7824,
            (unsigned __int16)v27 >> 1,
            (__int64)v28,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL)) & 1,
            *(_QWORD *)(v3 + 8568),
            (char)ProcessId,
            ProcessImageFileName,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v21,
            v26,
            v25,
            v37,
            v48[0],
            v48[2],
            v17);
      }
    }
    else
    {
      LOBYTE(v15) = v21 != 3;
      v18 = FsLibTelemetryAddIoFailureTableEntry((int)v3 + 9248, v15 + 1, (int)v48, v29, &DestinationString, &StringIn);
      v19 = v18;
      if ( v18 >= 0 )
      {
        NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)&v27, &v22);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          McTemplateK0jqzr1tqsqzr6qqxxqqd(
            (unsigned __int16)v27 >> 1,
            v21,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL) >> 8) & 1,
            v3 + 7824,
            (unsigned __int16)v27 >> 1,
            (__int64)v28,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL)) & 1,
            (char)ProcessId,
            ProcessImageFileName,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v21,
            v26,
            v25,
            v48[0],
            v48[2],
            v13,
            v19);
      }
    }
  }
  if ( v22 )
    ExFreePoolWithTag(v28, 0);
  if ( v23[0] )
    ExFreePoolWithTag(StringIn.Buffer, 0);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  ObfDereferenceObject(Object);
  if ( v5 )
    ObfDereferenceObject(v5);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 272));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 9368));
  KeLeaveCriticalRegion();
}
