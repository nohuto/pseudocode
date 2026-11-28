/*
 * XREFs of PerfpRegisterEventProvider @ 0x18006A978
 * Callers:
 *     PerfStopProvider @ 0x180069FC0 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x18006A190 (PerfStartProviderEx.c)
 *     PerfSetCounterSetInfo @ 0x18006A360 (PerfSetCounterSetInfo.c)
 *     PerfCreateInstance @ 0x180075730 (PerfCreateInstance.c)
 *     PerfSetCounterRefValue @ 0x180075B70 (PerfSetCounterRefValue.c)
 *     PerfDeleteInstance @ 0x180075D60 (PerfDeleteInstance.c)
 *     PerfSetULongLongCounterValue @ 0x180077600 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180078B50 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180078C20 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800BEBC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800BEC90 (PerfDecrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800BED60 (PerfQueryInstance.c)
 *     PerfSetULongCounterValue @ 0x1800BEE30 (PerfSetULongCounterValue.c)
 * Callees:
 *     McGenEventRegister @ 0x18006A9D0 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1801F3798);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister() )
        Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1801F3798);
  }
}
