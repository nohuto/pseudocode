/*
 * XREFs of NtfsTelemetryLogFileObjectInfo @ 0x1C011C180
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_jqzr1tqsqzr6qqxxqqd @ 0x1C0047AD4 (Template_jqzr1tqsqzr6qqxxqqd.c)
 *     Template_jqzr1txqsqzr7qqxxxqd @ 0x1C0047C84 (Template_jqzr1txqsqzr7qqxxxqd.c)
 *     FsLibIsIoAccrossSleep @ 0x1C011C4D8 (FsLibIsIoAccrossSleep.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C011C5B4 (NtfsBuildPathNameForEventLog.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C0215AA0 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsTelemetryLogFileObjectInfo(__int64 a1)
{
  const CHAR *ProcessImageFileName; // r13
  __int64 v3; // rdi
  ULONG_PTR v4; // rax
  struct _KTHREAD *v5; // r12
  __int64 v6; // r15
  struct _KPROCESS *ThreadProcess; // rbx
  char v8; // cl
  __int64 v9; // rbx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // r8
  int v13; // eax
  int v14; // r15d
  __int64 v15; // rax
  int v16; // edx
  int v17; // eax
  int v18; // r8d
  char v19; // bl
  int v20; // eax
  int v21; // r8d
  char v22; // bl
  int SourceString; // [rsp+20h] [rbp-1A8h]
  unsigned __int8 v24; // [rsp+A0h] [rbp-128h]
  char v25; // [rsp+A1h] [rbp-127h] BYREF
  _BYTE v26[14]; // [rsp+A2h] [rbp-126h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-118h]
  __int64 v28; // [rsp+B8h] [rbp-110h]
  __int64 v29; // [rsp+C0h] [rbp-108h]
  __int64 v30; // [rsp+C8h] [rbp-100h] BYREF
  PVOID v31; // [rsp+D0h] [rbp-F8h]
  int v32; // [rsp+D8h] [rbp-F0h]
  int v33; // [rsp+DCh] [rbp-ECh]
  int v34; // [rsp+E0h] [rbp-E8h]
  int v35; // [rsp+E4h] [rbp-E4h]
  HANDLE ProcessId; // [rsp+E8h] [rbp-E0h]
  UNICODE_STRING StringIn; // [rsp+F0h] [rbp-D8h] BYREF
  LONGLONG v38; // [rsp+100h] [rbp-C8h]
  const CHAR *v39; // [rsp+108h] [rbp-C0h]
  __int64 v40; // [rsp+110h] [rbp-B8h]
  PVOID Object; // [rsp+118h] [rbp-B0h]
  __int64 v42; // [rsp+120h] [rbp-A8h]
  __int64 v43; // [rsp+128h] [rbp-A0h]
  PVOID v44; // [rsp+130h] [rbp-98h]
  struct _KTHREAD *v45; // [rsp+138h] [rbp-90h]
  __int64 v46; // [rsp+140h] [rbp-88h]
  __int64 v47; // [rsp+148h] [rbp-80h]
  __int64 v48; // [rsp+150h] [rbp-78h]
  _STRING DestinationString; // [rsp+158h] [rbp-70h] BYREF
  _BYTE v50[40]; // [rsp+170h] [rbp-58h] BYREF
  int v51[4]; // [rsp+198h] [rbp-30h] BYREF

  v27 = a1;
  memset(v50, 0, sizeof(v50));
  v25 = 0;
  ProcessId = 0LL;
  ProcessImageFileName = byte_1C0057A08;
  v39 = byte_1C0057A08;
  v26[0] = 0;
  v3 = *(_QWORD *)(a1 + 64);
  v43 = v3;
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v4 = NtfsInitializeTopLevelIrp((__int64)v50, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  Object = *(PVOID *)(a1 + 72);
  v44 = Object;
  v45 = *(struct _KTHREAD **)(a1 + 536);
  v5 = v45;
  v32 = *(_DWORD *)(a1 + 544);
  v33 = v32;
  v28 = *(_QWORD *)(a1 + 480);
  v46 = v28;
  v30 = *(_QWORD *)(a1 + 504);
  v40 = *(_QWORD *)(a1 + 488);
  v47 = v40;
  v24 = *(_BYTE *)(a1 + 496);
  v26[1] = v24;
  v29 = *(__int64 *)(a1 + 496) >> 8;
  v34 = v29;
  *(_DWORD *)&v26[6] = *(_DWORD *)(a1 + 512);
  v35 = *(_DWORD *)&v26[6];
  v6 = *((_QWORD *)Object + 3);
  v42 = v6;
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
    v39 = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  *(_OWORD *)v51 = 0LL;
  v8 = *(_BYTE *)(v3 + 480);
  v38 = v28 >> v8;
  v9 = ((v28 + *(unsigned int *)(v3 + 472) + (unsigned int)v29) >> v8) - (v28 >> v8);
  v48 = v9;
  NtfsBuildPathNameForEventLog(
    a1,
    *(_QWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
    v10,
    v11,
    SourceString,
    &StringIn,
    (__int64)v26);
  if ( *(_DWORD *)&v26[6] != 1
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibIsIoAccrossSleep)(
                           v3 + 8512,
                           v30,
                           (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart) )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 168), v6, 0);
    if ( v6 == *(_QWORD *)(v3 + 184) )
    {
      v12 = v38;
      *(_QWORD *)v51 = v38;
      *(_QWORD *)&v51[2] = v9;
    }
    else
    {
      v13 = *(_DWORD *)(v6 + 496);
      if ( (v13 & 0x10000) == 0
        && (v13 & 0x1000000) == 0
        && (v13 & 0x40) == 0
        && (*(_DWORD *)(v6 + 184) & 8) == 0
        && !NtfsLookupAllocation(a1, v6, v38, (LONGLONG *)v51, (__int64 *)&v51[2]) )
      {
        *(_OWORD *)v51 = 0LL;
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168), v12);
    v14 = v32;
    v15 = *(_QWORD *)&v51[2];
    if ( *(__int64 *)&v51[2] >= v9 )
      v15 = v9;
    *(_QWORD *)&v51[2] = v15;
    v16 = 0;
    if ( *(_DWORD *)&v26[6] == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8616));
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8620));
      v17 = FsLibTelemetryAddIoFailureTableEntry((int)v3 + 9312, 0, (int)v51, v14, &DestinationString, &StringIn);
      v19 = v17;
      if ( v17 >= 0 )
      {
        LOBYTE(v18) = 1;
        NtfsRepairGetVolumeId(0, v3, v18, (unsigned int)&v30, (__int64)&v25);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          Template_jqzr1txqsqzr7qqxxxqd(
            (unsigned __int16)v30 >> 1,
            v24,
            StringIn.Length >> 1,
            v3 + 7888,
            (unsigned __int16)v30 >> 1,
            (__int64)v31,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL)) & 1,
            *(_QWORD *)(v3 + 8632),
            (char)ProcessId,
            ProcessImageFileName,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v24,
            v29,
            v28,
            v40,
            v51[0],
            v51[2],
            v19);
      }
    }
    else
    {
      LOBYTE(v16) = v24 != 3;
      v20 = FsLibTelemetryAddIoFailureTableEntry((int)v3 + 9312, v16 + 1, (int)v51, v32, &DestinationString, &StringIn);
      v22 = v20;
      if ( v20 >= 0 )
      {
        LOBYTE(v21) = 1;
        NtfsRepairGetVolumeId(0, v3, v21, (unsigned int)&v30, (__int64)&v25);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          Template_jqzr1tqsqzr6qqxxqqd(
            (unsigned __int16)v30 >> 1,
            v24,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL) >> 8) & 1,
            v3 + 7888,
            (unsigned __int16)v30 >> 1,
            (__int64)v31,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 240) + 16LL) + 48LL)) & 1,
            (char)ProcessId,
            ProcessImageFileName,
            StringIn.Length >> 1,
            (__int64)StringIn.Buffer,
            v24,
            v29,
            v28,
            v51[0],
            v51[2],
            v14,
            v22);
      }
    }
  }
  if ( v25 )
    ExFreePoolWithTag(v31, 0);
  if ( v26[0] )
    ExFreePoolWithTag(StringIn.Buffer, 0);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  ObfDereferenceObject(Object);
  if ( v5 )
    ObfDereferenceObject(v5);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 272));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 9432));
  KeLeaveCriticalRegion();
}
