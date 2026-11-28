/*
 * XREFs of NtfsSimpleCompletionRoutine @ 0x1C0022500
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0044B54 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsSimpleCompletionRoutine(int a1, __int64 a2, struct _KEVENT *a3)
{
  NTSTATUS v5; // ecx
  int v7; // r8d

  v5 = *(_DWORD *)(a2 + 48);
  if ( (v5 <= -1 || (unsigned int)(v5 - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(v5) )
  {
    v7 = *(_DWORD *)(a2 + 48);
    if ( v7 != -2147483626
      && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66)
      && (unsigned __int8)(**(_BYTE **)(a2 + 184) - 3) <= 1u )
    {
      NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, v7);
    }
  }
  KeSetEvent(a3, 1, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 801171LL);
  return 3221225494LL;
}
