/*
 * XREFs of NtfsSimpleCompletionRoutine @ 0x1C0021270
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0047594 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsSimpleCompletionRoutine(int a1, __int64 a2, struct _KEVENT *a3)
{
  NTSTATUS v5; // ecx
  int v8; // r8d

  v5 = *(_DWORD *)(a2 + 48);
  if ( (v5 <= -1 || (unsigned int)(v5 - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(v5) )
  {
    v8 = *(_DWORD *)(a2 + 48);
    if ( v8 != -2147483626
      && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66)
      && (unsigned __int8)(**(_BYTE **)(a2 + 184) - 3) <= 1u )
    {
      NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, v8);
    }
  }
  KeSetEvent(a3, 1, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 801114LL);
  return 3221225494LL;
}
