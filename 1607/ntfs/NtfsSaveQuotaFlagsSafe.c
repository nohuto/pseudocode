/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C01AEB60
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01AE0C0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C01AE8CC (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2)
{
  NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2757893LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2757893LL);
  }
  NtfsSaveQuotaFlags((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 8) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
}
