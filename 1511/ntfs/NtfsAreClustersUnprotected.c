/*
 * XREFs of NtfsAreClustersUnprotected @ 0x1C000B1CC
 * Callers:
 *     NtfsProtectClusters @ 0x1C001F7B8 (NtfsProtectClusters.c)
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAreClustersUnprotected(BASE_MCB *a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+68h] [rbp+20h] BYREF

  return !FsRtlLookupBaseMcbEntry(a1 + 78, a2, &v5, &v6, 0LL, 0LL, 0LL) || v5 == -1 && v6 >= a3;
}
