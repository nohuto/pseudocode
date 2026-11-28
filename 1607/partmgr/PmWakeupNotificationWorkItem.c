/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C0002BC8
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002B04 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmPowerCompletion @ 0x1C0003D90 (PmPowerCompletion.c)
 *     PmSetDiskAttributes @ 0x1C00042B0 (PmSetDiskAttributes.c)
 *     PmVolumeManagerArrival @ 0x1C0004C80 (PmVolumeManagerArrival.c)
 *     PmQueryBusRelations @ 0x1C00056A8 (PmQueryBusRelations.c)
 *     PmRedirectRequest @ 0x1C0005A60 (PmRedirectRequest.c)
 *     PmSetPartitionAttributesMbr @ 0x1C0007D9C (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C0008068 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C00082E0 (PmIoctlReauctionDisk.c)
 *     PmQueryRemovalRelations @ 0x1C0008B38 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C0008C18 (PmQueryRemoveDevice.c)
 *     PmRemoveHelper @ 0x1C0008CFC (PmRemoveHelper.c)
 *     PmSetSnapshotData @ 0x1C00097C8 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000AF3C (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 552)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 112), *(PVOID *)(a1 + 584), &File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 560));
    v2 = *(struct _IO_WORKITEM **)(a1 + 584);
    *(_BYTE *)(a1 + 552) = 1;
    IoQueueWorkItem(v2, PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
