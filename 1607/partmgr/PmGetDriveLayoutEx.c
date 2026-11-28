/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002998
 * Callers:
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001604C (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001688C (PmIoctlGetDriveLayoutEx.c)
 *     PmSetSystemCriticalFlag @ 0x1C00175D4 (PmSetSystemCriticalFlag.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0017B68 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C00189D4 (PartitionIoctlGetLengthInfo.c)
 *     PmGetSnapshotInfo @ 0x1C0019104 (PmGetSnapshotInfo.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001922C (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlQueryDiskSignature @ 0x1C00199BC (PmIoctlQueryDiskSignature.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001AB48 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001AC5C (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001ADB8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C001AE58 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C001B1E0 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C001B424 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C001B6A4 (PmIoctlGrowPartition.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C2C8 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlStitchPartition @ 0x1C001C89C (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C001C960 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C001C9D0 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C001DD88 (PmCreateSnapshotPartition.c)
 *     PmSetSnapshotInfo @ 0x1C001E09C (PmSetSnapshotInfo.c)
 *     PmCreateDisk @ 0x1C001E874 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001E8A4 (PmSetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1C001E924 (PmSetPartitionInformationEx.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EF44 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001F804 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002B04 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PcReadPartitionTable @ 0x1C000444C (PcReadPartitionTable.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  KSPIN_LOCK *v4; // r13
  KIRQL v5; // al
  struct _DRIVE_LAYOUT_INFORMATION_EX *v6; // rdi
  __int64 PartitionCount; // r15
  int updated; // esi
  unsigned __int64 v9; // rcx
  unsigned int v10; // r12d
  PVOID v11; // rax
  PVOID v12; // r14
  KIRQL v13; // bl
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v16; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = (KSPIN_LOCK *)((char *)a1 + 104);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)*((_QWORD *)a1 + 105);
  *((_QWORD *)a1 + 105) = 0LL;
  v16 = v6;
  KeReleaseSpinLock(v4, v5);
  PartitionCount = 1LL;
  if ( !v6 )
  {
    updated = PcReadPartitionTable(*((void **)a1 + 2), &v16);
    if ( updated < 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) == 0 )
      {
        v6 = v16;
        goto LABEL_13;
      }
      PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
      v6 = PoolWithTag;
      if ( !PoolWithTag )
      {
        updated = -1073741670;
        goto LABEL_13;
      }
      memset(PoolWithTag, 0, sizeof(struct _DRIVE_LAYOUT_INFORMATION_EX));
      v6->PartitionStyle = 0;
      v6->PartitionCount = 1;
      v6->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
    }
    else
    {
      v6 = v16;
    }
  }
  updated = PmUpdateLayoutEx(a1, v6);
  if ( updated < 0 )
    goto LABEL_13;
  if ( a2 )
  {
    v9 = 144LL * v6->PartitionCount;
    if ( v9 > 0xFFFFFFFF || (unsigned int)v9 >= 0xFFFFFFD0 )
    {
      updated = -1073741675;
      goto LABEL_13;
    }
    v10 = v9 + 48;
    updated = 0;
    v11 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v9 + 48), 0x54506D50u);
    v12 = v11;
    if ( !v11 )
    {
      updated = -1073741670;
      goto LABEL_13;
    }
    memmove(v11, v6, v10);
    *a2 = v12;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(v4);
  if ( !v6->PartitionCount )
    PartitionCount = v6->PartitionCount;
  memmove((char *)a1 + 648, v6, 144 * PartitionCount + 48);
  *((_QWORD *)a1 + 105) = v6;
  v6 = 0LL;
  KeReleaseSpinLock(v4, v13);
LABEL_13:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)updated;
}
