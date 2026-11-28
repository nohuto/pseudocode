/*
 * XREFs of NtfsFlushVolumeExceptionFilter @ 0x1C003BB94
 * Callers:
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsFlushVolumeExceptionFilter(__int64 a1, __int64 a2, NTSTATUS a3)
{
  if ( (_BYTE)NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1119542);
  return a3 != -1073741432 && a3 != -1073741608 && FsRtlIsNtstatusExpected(a3);
}
