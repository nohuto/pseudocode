/*
 * XREFs of ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001340
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00014F0 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1C000C790 (-PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000C964 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 */

__int64 __fastcall PmAssociatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  KSPIN_LOCK *v2; // rbp
  int inserted; // r15d
  _QWORD *v6; // rdi
  unsigned int v7; // r8d
  KIRQL v8; // r13
  _QWORD *v9; // rbx
  _QWORD *i; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // r15
  __int64 v14; // r12
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rcx
  KIRQL v17; // al
  _QWORD *v18; // rsi
  KIRQL j; // r14
  _QWORD **v20; // rbx
  _QWORD *v21; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rax
  struct _PARTITION_EXTENSION *PartitionById; // rax

  v2 = a1 + 13;
  inserted = 0;
  v6 = a1 + 109;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v9 = (_QWORD *)*v6;
  if ( (_QWORD *)*v6 == v6 )
  {
LABEL_4:
    for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
    {
      if ( (*(_DWORD *)(i - 5) & 0x20) == 0 )
      {
        v11 = i + 23;
        if ( (_QWORD *)*v11 == v11 )
        {
          v12 = (_QWORD *)*v11;
          v13 = i[5];
          v14 = i[4];
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x50506D50u);
          if ( !PoolWithTag )
          {
            inserted = -1073741670;
            goto LABEL_31;
          }
          PoolWithTag[2] = 0LL;
          PoolWithTag[3] = v14;
          PoolWithTag[4] = v13;
          v16 = (_QWORD *)v12[1];
          if ( (_QWORD *)*v16 != v12 )
            __fastfail(3u);
          *PoolWithTag = v12;
          PoolWithTag[1] = v16;
          *v16 = PoolWithTag;
          v12[1] = PoolWithTag;
          inserted = 0;
        }
      }
    }
    KeReleaseSpinLock(v2, v8);
    PmCommitPending((struct _DEVICE_EXTENSION *)a1);
  }
  else
  {
    while ( 1 )
    {
      *(v9 - 6) = 0LL;
      if ( a2->PartitionStyle == 1 )
      {
        v25 = v9[7] - *(_QWORD *)&PARTITION_PATCH_GUID.Data1;
        if ( !v25 )
          v25 = v9[8] - *(_QWORD *)PARTITION_PATCH_GUID.Data4;
        if ( !v25 )
        {
          *((_DWORD *)v9 - 10) |= 0x20u;
          inserted = 0;
          PartitionById = PmFindPartitionById((struct _DEVICE_EXTENSION *)a1, (unsigned __int16 *)v9 + 48, v7);
          *(v9 - 6) = PartitionById;
          if ( PartitionById )
            inserted = PartitionInsertPatch(PartitionById, v9[11] & 0xFFFFFFFFFFFFFF00uLL, v9[4], v9[5]);
          if ( inserted < 0 )
            break;
        }
      }
      v9 = (_QWORD *)*v9;
      if ( v9 == v6 )
        goto LABEL_4;
    }
LABEL_31:
    KeReleaseSpinLock(v2, v8);
  }
  v17 = KeAcquireSpinLockRaiseToDpc(v2);
  v18 = (_QWORD *)*v6;
  for ( j = v17; v18 != v6; v18 = (_QWORD *)*v18 )
  {
    v20 = (_QWORD **)(v18 + 23);
    while ( 1 )
    {
      v21 = *v20;
      if ( *v20 == v20 )
        break;
      v23 = *v21;
      v24 = (_QWORD *)v21[1];
      if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v24 != v21 )
        __fastfail(3u);
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      ExFreePoolWithTag(v21, 0);
    }
  }
  KeReleaseSpinLock(v2, j);
  return (unsigned int)inserted;
}
