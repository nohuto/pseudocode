/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x1C009FEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 QuadPart; // rbx

  v3 = *Parameter;
  *(_DWORD *)(v3 + 16) = 0;
  if ( *(_QWORD *)(v3 + 64) )
  {
    if ( (*(_DWORD *)(v3 + 4) & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v3 + 160);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((PVOID)v3, 0, 0, QuadPart);
    *(_DWORD *)(v3 + 4) &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *(_DWORD *)(v3 + 4) |= 0x400u;
  NtfsCleanupIrpContext(v3, 1LL, a3);
  *(LARGE_INTEGER *)(v3 + 160) = NtfsLarge0;
}
