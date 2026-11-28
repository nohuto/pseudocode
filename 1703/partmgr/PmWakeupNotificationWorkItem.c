/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C00012C4
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmPowerCompletion @ 0x1C0004050 (PmPowerCompletion.c)
 *     PmSetDiskAttributes @ 0x1C00059F4 (PmSetDiskAttributes.c)
 *     PmVolumeManagerArrival @ 0x1C0005CB4 (PmVolumeManagerArrival.c)
 *     PmQueryBusRelations @ 0x1C00066E8 (PmQueryBusRelations.c)
 *     PmRedirectRequest @ 0x1C000809C (PmRedirectRequest.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000A084 (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C000A2C0 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C000A408 (PmIoctlReauctionDisk.c)
 *     PmQueryRemovalRelations @ 0x1C000ACA0 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C000AD88 (PmQueryRemoveDevice.c)
 *     PmRemoveHelper @ 0x1C000AE70 (PmRemoveHelper.c)
 *     PmSetSnapshotData @ 0x1C000B8FC (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000D1C4 (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 792)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 112), *(PVOID *)(a1 + 824), File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 800));
    v2 = *(struct _IO_WORKITEM **)(a1 + 824);
    *(_BYTE *)(a1 + 792) = 1;
    IoQueueWorkItem(v2, PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
