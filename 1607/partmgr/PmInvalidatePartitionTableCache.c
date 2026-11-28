/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C000B190
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C00089A0 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C0008A68 (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C00097C8 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000AF3C (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001604C (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0017B68 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00189D4 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001AB48 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C2C8 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlUpdateDriveSize @ 0x1C001C960 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C001C9D0 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C001DD88 (PmCreateSnapshotPartition.c)
 *     PmCreateDisk @ 0x1C001E874 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001E8A4 (PmSetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C001E924 (PmSetPartitionInformationEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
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
  v3 = (void *)a1[107];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[107] = 0LL;
  }
  v5 = (void *)a1[106];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[106] = 0LL;
  }
  v6 = (void *)a1[105];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[105] = 0LL;
  }
  KeReleaseSpinLock(a1 + 13, v4);
  NotificationStructure[3] = 0LL;
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[4];
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(NotificationStructure[0]) = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
