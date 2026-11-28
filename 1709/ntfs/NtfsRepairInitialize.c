/*
 * XREFs of NtfsRepairInitialize @ 0x1C002A6F8
 * Callers:
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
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
  dword_1C0083748 = -1;
  return result;
}
