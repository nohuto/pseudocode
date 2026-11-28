/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine @ 0x1C0025670
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C003EE48 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C004B534 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(int a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  int v5; // edx
  NTSTATUS v8; // ecx
  int v10; // eax
  int v11; // edi

  v3 = *(_BYTE **)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && *v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
  if ( *(_QWORD *)(a3 + 32) && *v3 == 3 && ((unsigned int)v5 <= 0x40000009 || v5 >= 1073741836) )
  {
    v10 = NtfsCopyAlignedMdlDataForRead();
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 801050LL);
      *(_DWORD *)(a2 + 48) = v11;
    }
  }
  v8 = *(_DWORD *)(a2 + 48);
  if ( (v8 <= -1 || (unsigned int)(v8 - 1073741834) <= 1)
    && (unsigned __int8)(*v3 - 3) <= 1u
    && !FsRtlIsTotalDeviceFailure(v8)
    && *(_DWORD *)(a2 + 48) != -2147483626
    && !*(_DWORD *)(a2 + 24) )
  {
    NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, *(_DWORD *)(a2 + 48));
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 801077LL);
  return 3221225494LL;
}
