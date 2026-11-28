/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C00088A8
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000C6B0 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C000C77C (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C000CDD0 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000E720 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A514 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A868 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C93C (PmIoctlSetDiskAttributes.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C001F8A0 (PartitionIoctlGetPartitionAttributes.c)
 *     PmSetDriveLayoutEx @ 0x1C00208E8 (PmSetDriveLayoutEx.c)
 *     PmCreateDisk @ 0x1C0020A20 (PmCreateDisk.c)
 *     PmSetPartitionInformationEx @ 0x1C0020AE8 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022588 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0023B80 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0023BF8 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0024A18 (PmCreateSnapshotPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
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
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v3 = (void *)a1[140];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[140] = 0LL;
  }
  v5 = (void *)a1[139];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[139] = 0LL;
  }
  v6 = (void *)a1[138];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[138] = 0LL;
  }
  KeReleaseSpinLock(a1 + 15, v4);
  NotificationStructure[3] = 0LL;
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[4];
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(NotificationStructure[0]) = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
