/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine @ 0x1C001CF60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C00374D0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0044B54 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(int a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  int v5; // edx
  int v8; // eax
  int v9; // edi
  NTSTATUS v10; // ecx

  v3 = *(_BYTE **)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && *v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
  if ( *(_QWORD *)(a3 + 32) && *v3 == 3 && ((unsigned int)v5 <= 0x40000009 || v5 >= 1073741836) )
  {
    v8 = NtfsCopyAlignedMdlDataForRead();
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 800894LL);
      *(_DWORD *)(a2 + 48) = v9;
    }
  }
  v10 = *(_DWORD *)(a2 + 48);
  if ( (v10 <= -1 || (unsigned int)(v10 - 1073741834) <= 1)
    && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66)
    && (unsigned __int8)(*v3 - 3) <= 1u
    && !FsRtlIsTotalDeviceFailure(v10)
    && *(_DWORD *)(a2 + 48) != -2147483626
    && !*(_DWORD *)(a2 + 24) )
  {
    NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, *(_DWORD *)(a2 + 48));
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 800922LL);
  return 3221225494LL;
}
