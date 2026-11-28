/*
 * XREFs of PerfpRegisterEventProvider @ 0x18007FED8
 * Callers:
 *     PerfStopProvider @ 0x18007F3B0 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x18007F590 (PerfStartProviderEx.c)
 *     PerfSetCounterSetInfo @ 0x18007F740 (PerfSetCounterSetInfo.c)
 *     PerfDeleteInstance @ 0x18007F9B0 (PerfDeleteInstance.c)
 *     PerfSetCounterRefValue @ 0x18007FAF0 (PerfSetCounterRefValue.c)
 *     PerfCreateInstance @ 0x18007FC00 (PerfCreateInstance.c)
 *     PerfIncrementULongCounterValue @ 0x180081EC0 (PerfIncrementULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800830C0 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x1800833F0 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800DAB50 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800DAC20 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800DACF0 (PerfIncrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1800DADC0 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister @ 0x180080150 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_180233E40);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister(v1, v0, &PCW_EVENT_PROVIDER_Context, &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_180233E40);
  }
}
