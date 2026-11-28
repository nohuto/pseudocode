/*
 * XREFs of ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002820
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00026D0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002970 (-PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002A20 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1C000DD70 (-PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000DF44 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 */

__int64 __fastcall PmAssociatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int inserted; // ebp
  _QWORD *v5; // rsi
  unsigned int v6; // r8d
  KIRQL v7; // r13
  _QWORD *v8; // rbx
  _QWORD *i; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rcx
  __int64 v17; // rax
  struct _PARTITION_EXTENSION *PartitionById; // rax

  inserted = 0;
  v5 = a1 + 112;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v8 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
  {
LABEL_4:
    for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
    {
      if ( (*(_DWORD *)(i - 5) & 0x20) == 0 )
      {
        v10 = i + 23;
        if ( (_QWORD *)*v10 == v10 )
        {
          v11 = (_QWORD *)*v10;
          v12 = i[5];
          v13 = i[4];
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x50506D50u);
          if ( !PoolWithTag )
          {
            inserted = -1073741670;
            goto LABEL_22;
          }
          PoolWithTag[2] = 0LL;
          PoolWithTag[3] = v13;
          PoolWithTag[4] = v12;
          v15 = (_QWORD *)v11[1];
          if ( (_QWORD *)*v15 != v11 )
            __fastfail(3u);
          *PoolWithTag = v11;
          PoolWithTag[1] = v15;
          *v15 = PoolWithTag;
          v11[1] = PoolWithTag;
          inserted = 0;
        }
      }
    }
    KeReleaseSpinLock(a1 + 15, v7);
    PmCommitPending((struct _DEVICE_EXTENSION *)a1);
  }
  else
  {
    while ( 1 )
    {
      *(v8 - 6) = 0LL;
      if ( a2->PartitionStyle == 1 )
      {
        v17 = v8[7] - *(_QWORD *)&PARTITION_PATCH_GUID.Data1;
        if ( !v17 )
          v17 = v8[8] - *(_QWORD *)PARTITION_PATCH_GUID.Data4;
        if ( !v17 )
        {
          *((_DWORD *)v8 - 10) |= 0x20u;
          inserted = 0;
          PartitionById = PmFindPartitionById((struct _DEVICE_EXTENSION *)a1, (unsigned __int16 *)v8 + 48, v6);
          *(v8 - 6) = PartitionById;
          if ( PartitionById )
            inserted = PartitionInsertPatch(PartitionById, v8[11] & 0xFFFFFFFFFFFFFF00uLL, v8[4], v8[5]);
          if ( inserted < 0 )
            break;
        }
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == v5 )
        goto LABEL_4;
    }
LABEL_22:
    KeReleaseSpinLock(a1 + 15, v7);
  }
  PmFreePending((struct _DEVICE_EXTENSION *)a1);
  return (unsigned int)inserted;
}
