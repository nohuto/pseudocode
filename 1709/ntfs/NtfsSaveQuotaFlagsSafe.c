/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C01E09C0
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01DFF50 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C01E077C (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2)
{
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2757732LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2757732LL);
  }
  NtfsSaveQuotaFlags((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 8) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
}
