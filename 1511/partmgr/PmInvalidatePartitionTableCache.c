/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C00051C8
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C0007E10 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C0007ED8 (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C0008DF8 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000A614 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000A868 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C0013388 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00139C0 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0014B20 (PartitionIoctlGetPartitionAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0015328 (PmIoctlSetDiskAttributes.c)
 *     PmSetPartitionInformationEx @ 0x1C0017C30 (PmSetPartitionInformationEx.c)
 *     PmCreateDisk @ 0x1C0017C68 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C0017D5C (PmSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C0017D98 (PmIoctlUpdateProperties.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001957C (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C001A714 (PmIoctlUpdateDriveSize.c)
 *     PmCreateSnapshotPartition @ 0x1C001B4E8 (PmCreateSnapshotPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memset @ 0x1C0005C40 (memset.c)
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
  v3 = (void *)a1[101];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[101] = 0LL;
  }
  v5 = (void *)a1[100];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[100] = 0LL;
  }
  v6 = (void *)a1[99];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[99] = 0LL;
  }
  KeReleaseSpinLock(a1 + 13, v4);
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[4];
  LODWORD(NotificationStructure[0]) = 2359297;
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  NotificationStructure[3] = 0LL;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
