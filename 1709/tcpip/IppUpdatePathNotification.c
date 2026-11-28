/*
 * XREFs of IppUpdatePathNotification @ 0x1C016BE68
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0086870 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00868D0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01924B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C019AE4C (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppReferencePath @ 0x1C0011288 (IppReferencePath.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C016BF00 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotification(__int64 a1, __int64 a2)
{
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v5; // r10

  if ( KeGetCurrentIrql() )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *PoolWithTag = WorkItem;
        IppReferencePath(a2);
        PoolWithTag[1] = a2;
        IoQueueWorkItem(v5, IppUpdatePathNotificationWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  else
  {
    IppUpdatePathNotificationAtPassiveLevel();
  }
}
