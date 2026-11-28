/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C00027A4
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00026D0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmPowerCompletion @ 0x1C0004670 (PmPowerCompletion.c)
 *     PmSetDiskAttributes @ 0x1C00058F0 (PmSetDiskAttributes.c)
 *     PmVolumeManagerArrival @ 0x1C0006DF0 (PmVolumeManagerArrival.c)
 *     PmQueryBusRelations @ 0x1C0007780 (PmQueryBusRelations.c)
 *     PmRedirectRequest @ 0x1C000985C (PmRedirectRequest.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C000BF00 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C000C05C (PmIoctlReauctionDisk.c)
 *     PmQueryRemovalRelations @ 0x1C000C860 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C000C948 (PmQueryRemoveDevice.c)
 *     PmRemoveHelper @ 0x1C000CA30 (PmRemoveHelper.c)
 *     PmSetSnapshotData @ 0x1C000CDD0 (PmSetSnapshotData.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000DC64 (PmSetPartitionAttributesMbr.c)
 *     PmGrowPartition @ 0x1C000E720 (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 816)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 128), *(PVOID *)(a1 + 848), File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 824));
    v2 = *(struct _IO_WORKITEM **)(a1 + 848);
    *(_BYTE *)(a1 + 816) = 1;
    IoQueueWorkItem(v2, (PIO_WORKITEM_ROUTINE)PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
