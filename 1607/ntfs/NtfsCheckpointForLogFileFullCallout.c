/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x1C01A8F40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01A9270 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter)
{
  __int64 v1; // rdi
  __int64 QuadPart; // rbx

  v1 = *Parameter;
  *(_DWORD *)(v1 + 16) = 0;
  if ( *(_QWORD *)(v1 + 64) )
  {
    if ( (*(_DWORD *)(v1 + 4) & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v1 + 160);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((unsigned int *)v1, *(_QWORD *)(v1 + 64), 0, 1, 0, 0, QuadPart);
    *(_DWORD *)(v1 + 4) &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *(_DWORD *)(v1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(v1, 1LL);
  *(LARGE_INTEGER *)(v1 + 160) = NtfsLarge0;
}
