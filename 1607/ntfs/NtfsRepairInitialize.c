/*
 * XREFs of NtfsRepairInitialize @ 0x1C00246F4
 * Callers:
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 NtfsRepairInitialize()
{
  __int64 result; // rax

  KeInitializeGuardedMutex(&NtfsRepairEventCounterMutex);
  NtfsRepairBlockedEventCount = 0;
  NtfsRepairTotalEventCount = 0;
  NtfsRepairThreadCount = 0;
  memset(&NtfsRepairStatistics, 0, 0x7CuLL);
  memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
  result = -1LL;
  NtfsRepairEventCounters = -1LL;
  dword_1C00786C8 = -1;
  return result;
}
