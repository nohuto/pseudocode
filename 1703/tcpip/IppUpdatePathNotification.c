/*
 * XREFs of IppUpdatePathNotification @ 0x1C016357C
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00410B0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00413A0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0183B04 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0189820 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0163614 (IppUpdatePathNotificationAtPassiveLevel.c)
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
