/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C00074C4
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000AAF0 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C000ABBC (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C000B8FC (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000D1C4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001812C (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00181E8 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0019A98 (PartitionIoctlGetPartitionAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001CB1C (PmIoctlSetDiskAttributes.c)
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 *     PmCreateDisk @ 0x1C001E64C (PmCreateDisk.c)
 *     PmSetPartitionInformationEx @ 0x1C001E714 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0020914 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0021EA4 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0021F1C (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

NTSTATUS __fastcall PmInvalidatePartitionTableCache(_QWORD *a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si
  void *v5; // rcx
  void *v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _QWORD NotificationStructure[5]; // [rsp+20h] [rbp-38h] BYREF

  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v3 = (void *)a1[137];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[137] = 0LL;
  }
  v5 = (void *)a1[136];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[136] = 0LL;
  }
  v6 = (void *)a1[135];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[135] = 0LL;
  }
  KeReleaseSpinLock(a1 + 13, v4);
  NotificationStructure[3] = 0LL;
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[4];
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(NotificationStructure[0]) = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
