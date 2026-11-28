/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C0002ECC
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002E00 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmPowerCompletion @ 0x1C0003AE0 (PmPowerCompletion.c)
 *     PmVolumeManagerArrival @ 0x1C0003B9C (PmVolumeManagerArrival.c)
 *     PmSetDiskAttributes @ 0x1C0004280 (PmSetDiskAttributes.c)
 *     PmQueryBusRelations @ 0x1C0004B60 (PmQueryBusRelations.c)
 *     PmSetPartitionAttributesMbr @ 0x1C00074B4 (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C00076E8 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C0007820 (PmIoctlReauctionDisk.c)
 *     PmQueryRemovalRelations @ 0x1C0007FA8 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C0008088 (PmQueryRemoveDevice.c)
 *     PmRedirectRequest @ 0x1C000816C (PmRedirectRequest.c)
 *     PmRemoveHelper @ 0x1C000820C (PmRemoveHelper.c)
 *     PmSetSnapshotData @ 0x1C0008DF8 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000A614 (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 504)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 112), *(PVOID *)(a1 + 536), &File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 512));
    v2 = *(struct _IO_WORKITEM **)(a1 + 536);
    *(_BYTE *)(a1 + 504) = 1;
    IoQueueWorkItem(v2, (PIO_WORKITEM_ROUTINE)PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
