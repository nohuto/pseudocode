/*
 * XREFs of NtfsCorruptionWorker @ 0x1C01A5790
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1C011E0EC (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C012360C (NtfsFillVcbVolumeGuid.c)
 *     NtfsEventLogCorruption @ 0x1C01A5DB4 (NtfsEventLogCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01A8F6C (NtfsUninitializeCorruptionReference.c)
 *     NtfsTelemetryCorruption @ 0x1C01E1E9C (NtfsTelemetryCorruption.c)
 */

void __fastcall NtfsCorruptionWorker(__int64 a1, PVOID P)
{
  __int64 v4; // rsi
  char v5; // r14

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsFillVcbVolumeName(a1, v4, 0);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v4 + 2232)) )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
    v5 = 1;
  }
  if ( (*((_DWORD *)P + 4) & 1) != 0 )
    NtfsEventLogCorruption(a1, *((_DWORD *)P + 6), *((_DWORD *)P + 10));
  if ( (*((_DWORD *)P + 4) & 2) != 0 && NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCorruption(a1, v4, (_DWORD)P, *((_DWORD *)P + 5), *((_DWORD *)P + 6), *((_QWORD *)P + 4));
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
  NtfsUninitializeCorruptionReference(P);
  ExFreePoolWithTag(P, 0);
}
