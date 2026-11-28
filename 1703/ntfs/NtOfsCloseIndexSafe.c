/*
 * XREFs of NtOfsCloseIndexSafe @ 0x1C0159B5C
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 */

__int64 __fastcall NtOfsCloseIndexSafe(__int64 a1, __int64 *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = a1;
  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 4);
    result = NtfsDecrementCloseCounts(v3, *a2, 0, 1, 0, 0, 0LL);
    *a2 = 0LL;
  }
  return result;
}
