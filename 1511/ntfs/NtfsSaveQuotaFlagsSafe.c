/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C01B23DC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01B1990 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C01B219C (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2)
{
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2757732);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2757732LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 8) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
}
