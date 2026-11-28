/*
 * XREFs of RssStartControlModule @ 0x1C0233670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartControlModule()
{
  NTSTATUS result; // eax

  qword_1C01DFF08 = (__int64)&RssBindingList;
  RssBindingList = &RssBindingList;
  KeInitializeMutex(&RssBindingListMutex, 1u);
  qword_1C01DFF68 = (__int64)&RssAdapterList;
  RssAdapterList = (__int64)&RssAdapterList;
  KeInitializeSpinLock(&RssAdapterListLock);
  RssBindingWorkQueueInitialized = 0;
  result = NmrRegisterProvider(&RssControlProviderNotify, 0LL, &RssControlProviderHandle);
  if ( result >= 0 )
  {
    result = NetioInitializeWorkQueue(&RssBindingWorkQueue, RssBindingWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( result >= 0 )
      RssBindingWorkQueueInitialized = 1;
  }
  _InterlockedExchangeAdd(&RssStartedModules, 1u);
  return result;
}
