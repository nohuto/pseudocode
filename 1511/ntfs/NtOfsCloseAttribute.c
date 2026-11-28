/*
 * XREFs of NtOfsCloseAttribute @ 0x1C01EAB78
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
}
