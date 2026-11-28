/*
 * XREFs of NtOfsCloseIndex @ 0x1C0201EE4
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseIndex(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 0, 0LL);
}
