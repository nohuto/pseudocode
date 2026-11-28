/*
 * XREFs of IppStartNeighborManager @ 0x1C00AD310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IppStartNeighborManager()
{
  unsigned int v0; // r8d

  if ( IppIsServerSKU )
  {
    IppNeighborCacheLimit = 1024;
    v0 = 0x2000;
  }
  else
  {
    IppNeighborCacheLimit = 256;
    v0 = 2048;
  }
  IppNeighborCacheTotalLimit = v0;
  if ( IppDefaultMemoryLimitOfBuffers / 0xD0u && v0 > IppDefaultMemoryLimitOfBuffers / 0xD0u )
  {
    IppNeighborCacheTotalLimit = IppDefaultMemoryLimitOfBuffers / 0xD0u;
    IppNeighborCacheLimit = IppDefaultMemoryLimitOfBuffers / 0x680u;
  }
  KeInitializeSpinLock(&IppNSWorkItemLock);
  qword_1C01BB078 = (__int64)&IppNSWorkerQueue;
  IppNSWorkerQueue = (__int64)&IppNSWorkerQueue;
  IppNSWorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( !IppNSWorkItem )
    return 3221225626LL;
  _InterlockedExchangeAdd(&IpModuleStatus, 8u);
  return 0LL;
}
