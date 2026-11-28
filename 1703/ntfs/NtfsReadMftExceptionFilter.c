/*
 * XREFs of NtfsReadMftExceptionFilter @ 0x1C00412FC
 * Callers:
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsReadMftExceptionFilter(__int64 a1, NTSTATUS **a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v8; // edx

  v8 = **a2;
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1508933LL);
  if ( !FsRtlIsNtstatusExpected(**a2) || !a3 || a4 >= *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 56LL) + 32LL) )
    return 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  return 1LL;
}
