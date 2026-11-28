/*
 * XREFs of PerfpRegisterEventProvider @ 0x18008261C
 * Callers:
 *     PerfStopProvider @ 0x180081940 (PerfStopProvider.c)
 *     PerfDeleteInstance @ 0x180081B20 (PerfDeleteInstance.c)
 *     PerfStartProviderEx @ 0x180081C60 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180081E10 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180082030 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x180082510 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180084190 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180084DF0 (PerfSetULongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180085680 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180085750 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800D1620 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800D16F0 (PerfDecrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800D17C0 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister @ 0x1800826EC (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_18021ADF0);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister() )
        Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_18021ADF0);
  }
}
