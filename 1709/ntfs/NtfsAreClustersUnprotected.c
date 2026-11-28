/*
 * XREFs of NtfsAreClustersUnprotected @ 0x1C0016830
 * Callers:
 *     NtfsProtectClusters @ 0x1C002609C (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C010CC80 (NtfsPreAllocateClusters.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAreClustersUnprotected(__int64 a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+68h] [rbp+20h] BYREF

  return !FsRtlLookupBaseMcbEntry((PBASE_MCB)(a1 + 1928), a2, &v5, &v6, 0LL, 0LL, 0LL) || v5 == -1 && v6 >= a3;
}
