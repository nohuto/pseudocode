/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002C70
 * Callers:
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000A868 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C0013388 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00139C0 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001433C (PmIoctlGetDriveLayoutEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0014B20 (PartitionIoctlGetPartitionAttributes.c)
 *     PmSetSystemCriticalFlag @ 0x1C0014D34 (PmSetSystemCriticalFlag.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0015328 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlQueryDiskSignature @ 0x1C0015CBC (PmIoctlQueryDiskSignature.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C0015D68 (PmIoctlGetDriveGeometryEx.c)
 *     PmGetSnapshotInfo @ 0x1C00166D4 (PmGetSnapshotInfo.c)
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00171F0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0017960 (PmIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0017AFC (PartitionIoctlSetPartitionAttributes.c)
 *     PmSetPartitionInformationEx @ 0x1C0017C30 (PmSetPartitionInformationEx.c)
 *     PmCreateDisk @ 0x1C0017C68 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C0017D5C (PmSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C0017D98 (PmIoctlUpdateProperties.c)
 *     PmIoctlGetDriveLayout @ 0x1C0017F78 (PmIoctlGetDriveLayout.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C00181A8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001957C (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0019690 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C0019A70 (PmIoctlGrowPartition.c)
 *     PmIoctlStitchPartition @ 0x1C001A650 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C001A714 (PmIoctlUpdateDriveSize.c)
 *     PmCreateSnapshotPartition @ 0x1C001B4E8 (PmCreateSnapshotPartition.c)
 *     PmSetSnapshotInfo @ 0x1C001B7F8 (PmSetSnapshotInfo.c)
 *     PmDeleteSpacesMetadata @ 0x1C001C08C (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002E00 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memmove @ 0x1C0005900 (memmove.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  KIRQL v4; // al
  NTSTATUS PartitionTable; // esi
  KIRQL v6; // al
  void *v7; // rdi
  KIRQL v8; // r14
  unsigned __int64 v10; // rax
  unsigned int v11; // r15d
  PVOID v12; // rax
  PVOID v13; // r14
  PVOID PoolWithTag; // rax
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  Src = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
  Src = (void *)*((_QWORD *)a1 + 99);
  *((_QWORD *)a1 + 99) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v4);
  if ( !Src )
  {
    PartitionTable = IoReadPartitionTableEx(*((PDEVICE_OBJECT *)a1 + 2), (struct _DRIVE_LAYOUT_INFORMATION_EX **)&Src);
    if ( PartitionTable < 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) == 0 )
        goto LABEL_7;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
      Src = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, 0xC0uLL);
      *(_DWORD *)Src = 0;
      *((_DWORD *)Src + 1) = 1;
      *((_DWORD *)Src + 12) = 0;
    }
  }
  PartitionTable = PmUpdateLayoutEx(a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)Src);
  if ( PartitionTable >= 0 )
  {
    if ( a2 )
    {
      v10 = 144LL * *((unsigned int *)Src + 1);
      if ( v10 > 0xFFFFFFFF || (unsigned int)v10 >= 0xFFFFFFD0 )
      {
        PartitionTable = -1073741675;
        goto LABEL_7;
      }
      v11 = v10 + 48;
      PartitionTable = 0;
      v12 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v10 + 48), 0x54506D50u);
      v13 = v12;
      if ( !v12 )
      {
        PartitionTable = -1073741670;
        goto LABEL_7;
      }
      memmove(v12, Src, v11);
      *a2 = v13;
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
    v7 = Src;
    v8 = v6;
    memmove((char *)a1 + 600, Src, 144LL * (*((_DWORD *)Src + 1) != 0) + 48);
    *((_QWORD *)a1 + 99) = v7;
    Src = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v8);
  }
LABEL_7:
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  return (unsigned int)PartitionTable;
}
