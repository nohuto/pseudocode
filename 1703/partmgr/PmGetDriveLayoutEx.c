/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0001070
 * Callers:
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001812C (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00181E8 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C0019024 (PmIoctlGetDriveLayoutEx.c)
 *     PmGetSnapshotInfo @ 0x1C0019958 (PmGetSnapshotInfo.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0019A98 (PartitionIoctlGetPartitionAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetSystemCriticalFlag @ 0x1C001C6C4 (PmSetSystemCriticalFlag.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001CB1C (PmIoctlSetDiskAttributes.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001D5C8 (PmIoctlQueryDiskSignature.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001DD70 (PmIoctlGetDriveGeometryEx.c)
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 *     PmCreateDisk @ 0x1C001E64C (PmCreateDisk.c)
 *     PmSetPartitionInformationEx @ 0x1C001E714 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001E750 (PartitionIoctlSetPartitionAttributes.c)
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C001EA78 (PmIoctlGetPartitionInfoEx.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EE00 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmIoctlGetDriveLayout @ 0x1C001F638 (PmIoctlGetDriveLayout.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001F7E4 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0020914 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0020A30 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C0020F20 (PmIoctlGrowPartition.c)
 *     PmIoctlStitchPartition @ 0x1C0021DD8 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0021EA4 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0021F1C (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 *     PmSetSnapshotInfo @ 0x1C0023354 (PmSetSnapshotInfo.c)
 *     PmDeleteSpacesMetadata @ 0x1C0023BC0 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PcReadPartitionTable @ 0x1C00050C8 (PcReadPartitionTable.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  unsigned __int8 v2; // r14
  KIRQL v5; // al
  struct _DRIVE_LAYOUT_INFORMATION_EX *v6; // rdi
  int updated; // r15d
  KIRQL v8; // si
  unsigned __int64 v10; // rcx
  unsigned int v11; // r12d
  PVOID PoolWithTag; // rax
  PVOID v13; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX *v14; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 )
    *a2 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
  v15 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)*((_QWORD *)a1 + 135);
  v6 = v15;
  *((_QWORD *)a1 + 135) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v5);
  if ( v6 )
  {
LABEL_4:
    updated = PmUpdateLayoutEx(a1, v6, v2);
    if ( updated >= 0 )
    {
      if ( !a2 )
      {
LABEL_6:
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
        memmove((char *)a1 + 888, v6, 144LL * (v6->PartitionCount != 0) + 48);
        *((_QWORD *)a1 + 135) = v6;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v8);
        return (unsigned int)updated;
      }
      v10 = 144LL * v6->PartitionCount;
      if ( v10 > 0xFFFFFFFF || (unsigned int)v10 >= 0xFFFFFFD0 )
      {
        updated = -1073741675;
      }
      else
      {
        updated = 0;
        v11 = v10 + 48;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v10 + 48), 0x54506D50u);
        v13 = PoolWithTag;
        if ( PoolWithTag )
        {
          memmove(PoolWithTag, v6, v11);
          *a2 = v13;
          goto LABEL_6;
        }
        updated = -1073741670;
      }
    }
LABEL_21:
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    return (unsigned int)updated;
  }
  updated = PcReadPartitionTable(*((void **)a1 + 2), &v15);
  if ( updated >= 0 )
  {
    v6 = v15;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) == 0 )
  {
    v6 = v15;
    goto LABEL_21;
  }
  v14 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
  v6 = v14;
  if ( v14 )
  {
    memset(v14, 0, sizeof(struct _DRIVE_LAYOUT_INFORMATION_EX));
    v6->PartitionStyle = 0;
    v2 = 1;
    v6->PartitionCount = 1;
    v6->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
    goto LABEL_4;
  }
  return 3221225626LL;
}
