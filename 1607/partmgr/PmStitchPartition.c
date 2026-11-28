/*
 * XREFs of PmStitchPartition @ 0x1C000B284
 * Callers:
 *     PmIoctlStitchPartition @ 0x1C001C89C (PmIoctlStitchPartition.c)
 * Callees:
 *     PartitionLength @ 0x1C00017E4 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PartitionOffset @ 0x1C0004F5C (PartitionOffset.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000A6C8 (-PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z.c)
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000A87C (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000A8F8 (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000A9BC (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000AA64 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 *     PmGetDriveGeometry @ 0x1C0018500 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmStitchPartition(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3)
{
  int DriveGeometry; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v10; // rdi
  __int64 v11; // r8
  struct _DEVICE_EXTENSION *v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r15
  struct _DRIVE_LAYOUT_INFORMATION_EX *v18; // rcx
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  LARGE_INTEGER PartitionLength; // r15
  LARGE_INTEGER StartingOffset; // r13
  KIRQL v22; // al
  KIRQL NewIrql; // [rsp+30h] [rbp-39h]
  unsigned int v25[2]; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v26[2]; // [rsp+40h] [rbp-29h]
  UUID Uuid; // [rsp+48h] [rbp-21h] BYREF
  UUID v28; // [rsp+58h] [rbp-11h] BYREF
  int v29; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+6Ch] [rbp+3h]
  __int64 v31; // [rsp+74h] [rbp+Bh]
  unsigned int v32; // [rsp+7Ch] [rbp+13h]

  v29 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  *(_QWORD *)v25 = 0LL;
  Uuid.Data1 = 0;
  *(_QWORD *)&Uuid.Data2 = 0LL;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  v28.Data1 = 0;
  *(_QWORD *)&v28.Data2 = 0LL;
  *(_DWORD *)&v28.Data4[4] = 0;
  DriveGeometry = ExUuidCreate(&Uuid);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = ExUuidCreate(&v28);
    if ( DriveGeometry >= 0 )
    {
      DriveGeometry = PmGetDriveGeometry(*((_QWORD *)a1 + 2), &v29);
      if ( DriveGeometry >= 0 )
      {
        PmSortLayoutEx(a2);
        v7 = 144LL * (a2->PartitionCount + 2);
        if ( v7 > 0xFFFFFFFF )
          return (unsigned int)-1073741675;
        v8 = v7 + 48;
        if ( (unsigned int)v7 >= 0xFFFFFFD0 )
          return (unsigned int)-1073741675;
        PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
        v10 = PoolWithTag;
        if ( !PoolWithTag )
          return (unsigned int)-1073741670;
        memmove(PoolWithTag, a2, v8 - 288);
        NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
        v12 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 79);
        if ( v12 == (struct _DEVICE_EXTENSION *)((char *)a1 + 632) )
        {
LABEL_12:
          DriveGeometry = -1073741810;
        }
        else
        {
          v13 = *(_DWORD *)a3;
          while ( 1 )
          {
            v14 = (__int64)v12 - 88;
            if ( *((_DWORD *)v12 + 12) == v13 )
              break;
            v12 = *(struct _DEVICE_EXTENSION **)v12;
            if ( v12 == (struct _DEVICE_EXTENSION *)((char *)a1 + 632) )
              goto LABEL_12;
          }
          *(_QWORD *)v26 = *(_QWORD *)(a3 + 8);
          DriveGeometry = PmFindFreeDiskSpaceGpt(v10, *(unsigned __int64 *)v26, v11, (LARGE_INTEGER *)v25);
          if ( DriveGeometry >= 0 )
          {
            v15 = ::PartitionLength(v14, 1);
            PmPreparePatchPartition(v10, *(__int64 *)v25, *(__int64 *)v26, v15, &Uuid, v13);
            if ( PartitionOffset(v14, 1) != *(_QWORD *)(v14 + 120) )
              goto LABEL_19;
            v17 = 16LL * v32;
            DriveGeometry = PmFindFreeDiskSpaceGpt(v10, v17, v16, (LARGE_INTEGER *)v25);
            if ( DriveGeometry >= 0 )
            {
              PmPrepareDiscoveryPartition(v18, *(LARGE_INTEGER *)v25, (LARGE_INTEGER)v17, &v28, *(_DWORD *)a3);
LABEL_19:
              Entry = PmGetEntry(v10, *(_DWORD *)a3);
              PartitionLength = Entry->PartitionLength;
              StartingOffset = Entry->StartingOffset;
              KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, NewIrql);
              DriveGeometry = PcWritePartitionTable(*((void **)a1 + 2), v10);
              if ( DriveGeometry >= 0 )
              {
                PmInvalidatePartitionTableCache(a1);
                v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
                *(_DWORD *)(v14 + 48) |= 0x10u;
                *(LARGE_INTEGER *)(v14 + 120) = StartingOffset;
                *(LARGE_INTEGER *)(v14 + 128) = PartitionLength;
                KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v22);
                DriveGeometry = PmGetDriveLayoutEx(a1, 0LL);
              }
              goto LABEL_14;
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, NewIrql);
LABEL_14:
        ExFreePoolWithTag(v10, 0);
      }
    }
  }
  return (unsigned int)DriveGeometry;
}
