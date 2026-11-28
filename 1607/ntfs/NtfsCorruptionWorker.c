/*
 * XREFs of NtfsCorruptionWorker @ 0x1C01866A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1C011F4A0 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C0186C74 (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C01C57B8 (NtfsTelemetryCorruption.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v4; // rsi
  char v5; // r14

  v4 = *(struct _ERESOURCE **)(a1 + 64);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, (__int64)v4, 0);
  if ( !ExIsResourceAcquiredSharedLite(v4 + 21) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    NtfsEventLogCorruption(a1, (_DWORD)v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 40));
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, (_DWORD)v4, a2, *(_DWORD *)(a2 + 20), *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  if ( v5 )
    ExReleaseResourceLite(v4 + 21);
  NtfsUninitializeCorruptionReference(a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
