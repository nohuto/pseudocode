/*
 * XREFs of NtOfsCloseAttribute @ 0x1C021B30C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0040D6C (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C0040ECC (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
}
