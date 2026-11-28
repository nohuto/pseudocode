/*
 * XREFs of NtfsCorruptionWorker @ 0x1C018F1E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1C010A614 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C018F7B4 (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0192904 (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C01C60AC (NtfsTelemetryCorruption.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2176)) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    NtfsEventLogCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
