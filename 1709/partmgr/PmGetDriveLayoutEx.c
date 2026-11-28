/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002440
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A514 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A868 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B400 (PmIoctlGetDriveLayoutEx.c)
 *     PmGetSnapshotInfo @ 0x1C001BE78 (PmGetSnapshotInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C93C (PmIoctlSetDiskAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetSystemCriticalFlag @ 0x1C001F144 (PmSetSystemCriticalFlag.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C001F8A0 (PartitionIoctlGetPartitionAttributes.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001FA74 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001FD10 (PmIoctlQueryDiskSignature.c)
 *     PmSetDriveLayoutEx @ 0x1C00208E8 (PmSetDriveLayoutEx.c)
 *     PmCreateDisk @ 0x1C0020A20 (PmCreateDisk.c)
 *     PmSetPartitionInformationEx @ 0x1C0020AE8 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0020B24 (PartitionIoctlSetPartitionAttributes.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0020D30 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C00217A0 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022588 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C00226A4 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C0022958 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0022BBC (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C0022E54 (PmIoctlGrowPartition.c)
 *     PmIoctlStitchPartition @ 0x1C0023AB4 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0023B80 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0023BF8 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0024A18 (PmCreateSnapshotPartition.c)
 *     PmSetSnapshotInfo @ 0x1C0024D98 (PmSetSnapshotInfo.c)
 *     PmDeleteSpacesMetadata @ 0x1C0025780 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00026D0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmReadPartitionTable @ 0x1C0005B4C (PmReadPartitionTable.c)
 *     ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C00089F0 (-IsService@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C00099A0 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     memmove @ 0x1C0009BC0 (memmove.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  char v2; // r14
  char v3; // r15
  __int64 v6; // rbx
  KIRQL v7; // al
  struct _DRIVE_LAYOUT_INFORMATION_EX *v8; // rdi
  signed int updated; // esi
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  __int64 v12; // r11
  __int64 v13; // rbx
  int v14; // r11d
  KIRQL v15; // al
  SIZE_T v16; // rdx
  unsigned __int64 v17; // rcx
  size_t v18; // r14
  PVOID v19; // rax
  PVOID v20; // rbx
  KIRQL v21; // bl
  unsigned __int8 v22; // [rsp+60h] [rbp+8h]
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  v22 = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  if ( a2 )
    *a2 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
  P = (PVOID)*((_QWORD *)a1 + 138);
  v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
  *((_QWORD *)a1 + 138) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v7);
  if ( !v8 )
  {
    updated = PmReadPartitionTable(*((_QWORD *)a1 + 2), &P);
    if ( updated >= 0 )
    {
      v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
    }
    else
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) == 0 )
      {
        v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
        goto LABEL_10;
      }
      PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
      v8 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, sizeof(struct _DRIVE_LAYOUT_INFORMATION_EX));
      v8->PartitionStyle = 0;
      v8->PartitionCount = 1;
      v8->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
      v22 = 1;
    }
    if ( *(_BYTE *)(v6 + 177) )
    {
      if ( v8->PartitionStyle == 1 )
      {
        v12 = 0LL;
        if ( v8->PartitionCount )
        {
          do
          {
            v13 = v12;
            if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&v8->PartitionEntry[v12]) )
            {
              if ( SC_PART_ENTRY::IsService((SC_PART_ENTRY *)&v8->PartitionEntry[v13]) )
              {
                v8->PartitionEntry[v13].IsServicePartition = 1;
                v3 = 1;
              }
              else
              {
                v2 = 1;
              }
            }
            v12 = (unsigned int)(v14 + 1);
          }
          while ( (unsigned int)v12 < v8->PartitionCount );
          if ( v3 && !v2 )
          {
            v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
            *((_DWORD *)a1 + 126) |= 0x2000u;
            KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v15);
          }
        }
      }
    }
  }
  updated = PmUpdateLayoutEx(a1, v8, v22);
  if ( updated < 0 )
  {
LABEL_10:
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    return (unsigned int)updated;
  }
  if ( a2 )
  {
    v16 = 0xFFFFFFFFLL;
    v17 = 144LL * v8->PartitionCount;
    if ( v17 <= 0xFFFFFFFF )
    {
      v16 = 0xFFFFFFFFLL;
      if ( (unsigned int)(v17 + 48) >= 0x30 )
        v16 = (unsigned int)(v17 + 48);
      updated = (unsigned int)v17 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
    }
    else
    {
      updated = -1073741675;
    }
    if ( updated < 0 )
      goto LABEL_10;
    v18 = (unsigned int)v16;
    v19 = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x54506D50u);
    v20 = v19;
    if ( !v19 )
    {
      updated = -1073741670;
      goto LABEL_10;
    }
    memmove(v19, v8, v18);
    *a2 = v20;
  }
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
  memmove((char *)a1 + 912, v8, 144LL * (v8->PartitionCount != 0) + 48);
  *((_QWORD *)a1 + 138) = v8;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v21);
  return (unsigned int)updated;
}
