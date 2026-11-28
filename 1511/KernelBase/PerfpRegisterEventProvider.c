/*
 * XREFs of PerfpRegisterEventProvider @ 0x1800654A8
 * Callers:
 *     PerfStopProvider @ 0x1800648D0 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x180064A00 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180064BC0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180064E50 (PerfSetCounterSetInfo.c)
 *     PerfSetCounterRefValue @ 0x180072F70 (PerfSetCounterRefValue.c)
 *     PerfDeleteInstance @ 0x180073AC0 (PerfDeleteInstance.c)
 *     PerfSetULongLongCounterValue @ 0x1800768D0 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180077FE0 (PerfSetULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180078250 (PerfIncrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180079620 (PerfIncrementULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800BE660 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800BE730 (PerfDecrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800BE800 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister @ 0x180065580 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1801C26E0);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister() )
        Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1801C26E0);
  }
}
