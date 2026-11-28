/*
 * XREFs of PmStitchPartition @ 0x1C000D40C
 * Callers:
 *     PmIoctlStitchPartition @ 0x1C0021DD8 (PmIoctlStitchPartition.c)
 * Callees:
 *     PartitionOffset @ 0x1C0001008 (PartitionOffset.c)
 *     PartitionLength @ 0x1C0001034 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000C840 (-PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z.c)
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000CA04 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000CA8C (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000CB58 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000CC04 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmGetDriveGeometry @ 0x1C001C480 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmStitchPartition(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3)
{
  signed int DriveGeometry; // ebx
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v10; // rdi
  __int64 v11; // r8
  struct _DEVICE_EXTENSION *v12; // rcx
  unsigned int v13; // r14d
  __int64 v14; // rsi
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX *v19; // rcx
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  LARGE_INTEGER PartitionLength; // r14
  LARGE_INTEGER StartingOffset; // r13
  KIRQL v23; // al
  KIRQL NewIrql; // [rsp+30h] [rbp-39h]
  unsigned int v25[2]; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v26[2]; // [rsp+40h] [rbp-29h]
  UUID Uuid; // [rsp+48h] [rbp-21h] BYREF
  UUID v28; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+78h] [rbp+Fh]

  *(_QWORD *)v25 = 0LL;
  v29[0] = 0LL;
  v29[1] = 0LL;
  v30 = 0LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  *(_QWORD *)&v28.Data1 = 0LL;
  *(_QWORD *)v28.Data4 = 0LL;
  DriveGeometry = ExUuidCreate(&Uuid);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = ExUuidCreate(&v28);
    if ( DriveGeometry >= 0 )
    {
      DriveGeometry = PmGetDriveGeometry(*((_QWORD *)a1 + 2), v29);
      if ( DriveGeometry >= 0 )
      {
        PmSortLayoutEx(a2);
        v7 = -1;
        DriveGeometry = -1073741675;
        v8 = 144LL * (a2->PartitionCount + 2);
        if ( v8 <= 0xFFFFFFFF )
        {
          if ( (unsigned int)v8 < 0xFFFFFFD0 )
            v7 = v8 + 48;
          DriveGeometry = (unsigned int)v8 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
          if ( (unsigned int)v8 < 0xFFFFFFD0 )
          {
            PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x42496D50u);
            v10 = PoolWithTag;
            if ( !PoolWithTag )
              return (unsigned int)-1073741670;
            memmove(PoolWithTag, a2, v7 - 288);
            NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
            v12 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 109);
            if ( v12 == (struct _DEVICE_EXTENSION *)((char *)a1 + 872) )
            {
LABEL_14:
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
                if ( v12 == (struct _DEVICE_EXTENSION *)((char *)a1 + 872) )
                  goto LABEL_14;
              }
              *(_QWORD *)v26 = *(_QWORD *)(a3 + 8);
              DriveGeometry = PmFindFreeDiskSpaceGpt(v10, *(unsigned __int64 *)v26, v11, (LARGE_INTEGER *)v25);
              if ( DriveGeometry >= 0 )
              {
                v16 = ::PartitionLength(v14, 1);
                PmPreparePatchPartition(v10, *(__int64 *)v25, *(__int64 *)v26, v16, &Uuid, v13);
                if ( PartitionOffset(v14, 1) != *(_QWORD *)(v14 + 120) )
                  goto LABEL_22;
                v18 = 16LL * HIDWORD(v30);
                DriveGeometry = PmFindFreeDiskSpaceGpt(v10, v18, v17, (LARGE_INTEGER *)v25);
                if ( DriveGeometry >= 0 )
                {
                  PmPrepareDiscoveryPartition(v19, *(LARGE_INTEGER *)v25, (LARGE_INTEGER)v18, &v28, *(_DWORD *)a3);
LABEL_22:
                  Entry = PmGetEntry(v10, *(_DWORD *)a3);
                  PartitionLength = Entry->PartitionLength;
                  StartingOffset = Entry->StartingOffset;
                  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, NewIrql);
                  DriveGeometry = PcWritePartitionTable(*((_DEVICE_OBJECT **)a1 + 2), v10);
                  if ( DriveGeometry >= 0 )
                  {
                    PmInvalidatePartitionTableCache(a1);
                    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
                    *(_DWORD *)(v14 + 48) |= 0x10u;
                    *(LARGE_INTEGER *)(v14 + 120) = StartingOffset;
                    *(LARGE_INTEGER *)(v14 + 128) = PartitionLength;
                    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v23);
                    DriveGeometry = PmGetDriveLayoutEx(a1, 0LL);
                  }
                  goto LABEL_16;
                }
              }
            }
            KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, NewIrql);
LABEL_16:
            ExFreePoolWithTag(v10, 0);
          }
        }
      }
    }
  }
  return (unsigned int)DriveGeometry;
}
