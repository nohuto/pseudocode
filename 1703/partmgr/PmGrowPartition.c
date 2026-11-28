/*
 * XREFs of PmGrowPartition @ 0x1C000D1C4
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0020F20 (PmIoctlGrowPartition.c)
 * Callees:
 *     PartitionOffset @ 0x1C0001008 (PartitionOffset.c)
 *     PmWakeupNotificationWorkItem @ 0x1C00012C4 (PmWakeupNotificationWorkItem.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmGrowPartition(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  KIRQL v7; // al
  DWORD PartitionStyle; // r12d
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  int v11; // edi
  KIRQL v12; // dl
  LARGE_INTEGER v14; // rdi
  _QWORD *v15; // r9
  __int64 v16; // r10
  _QWORD *v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rcx
  LARGE_INTEGER v20; // rbp
  unsigned int PartitionCount; // r9d
  __int64 i; // rdx
  __int64 v23; // r8
  __int64 j; // rdx
  BYTE PartitionType; // cl
  LARGE_INTEGER StartingOffset; // rax
  __int64 v27; // rcx
  __int64 v28; // r10
  __int64 k; // r8
  BYTE v30; // al
  LARGE_INTEGER v31; // r9
  KIRQL v32; // al
  KIRQL v33; // bl
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = (KSPIN_LOCK *)(a1 + 104);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  PartitionStyle = a2->PartitionStyle;
  NewIrql = v7;
  v9 = *(_QWORD **)(a1 + 872);
  if ( v9 == (_QWORD *)(a1 + 872) )
  {
LABEL_4:
    v11 = -1073741810;
LABEL_5:
    v12 = NewIrql;
LABEL_6:
    KeReleaseSpinLock(v3, v12);
    return (unsigned int)v11;
  }
  while ( 1 )
  {
    v10 = v9 - 11;
    if ( *((_DWORD *)v9 + 12) == *(_DWORD *)a3 )
      break;
    v9 = (_QWORD *)*v9;
    if ( v9 == (_QWORD *)(a1 + 872) )
      goto LABEL_4;
  }
  v14 = (LARGE_INTEGER)v10[15];
  if ( PartitionOffset((__int64)(v9 - 11), 1) != v14.QuadPart )
  {
    v11 = -1073741637;
    goto LABEL_5;
  }
  v18 = v10[16];
  v19 = *(_QWORD *)(a3 + 8);
  if ( v19 > v16 - v18 - v14.QuadPart || v19 < 0 && v19 + v18 <= 0 )
  {
LABEL_11:
    v11 = -1073741811;
    goto LABEL_5;
  }
  v20.QuadPart = v19 + v18;
  while ( v15 != v17 )
  {
    if ( v15[4] > v14.QuadPart )
    {
      if ( v20.QuadPart > v15[4] - v14.QuadPart )
        goto LABEL_11;
      break;
    }
    v15 = (_QWORD *)*v15;
  }
  PartitionCount = a2->PartitionCount;
  for ( i = 0LL; (unsigned int)i < PartitionCount; i = (unsigned int)(i + 1) )
  {
    if ( a2->PartitionEntry[i].PartitionNumber == *((_DWORD *)v10 + 34) )
      break;
  }
  v23 = (unsigned int)i;
  if ( !PartitionStyle )
  {
    for ( j = (unsigned int)i & 0xFFFFFFFC; (unsigned int)j < PartitionCount; j = (unsigned int)(j + 1) )
    {
      PartitionType = a2->PartitionEntry[j].Mbr.PartitionType;
      if ( PartitionType == 5 || PartitionType == 15 )
      {
        StartingOffset = a2->PartitionEntry[j].StartingOffset;
        if ( StartingOffset.QuadPart > v14.QuadPart && v20.QuadPart > StartingOffset.QuadPart - v14.QuadPart )
          goto LABEL_11;
      }
    }
  }
  v27 = v23;
  a2->PartitionEntry[v27].PartitionLength = v20;
  a2->PartitionEntry[v27].RewritePartition = 1;
  if ( !a2->PartitionStyle && (unsigned int)v23 > 3 )
  {
    v28 = v10[15] + v20.QuadPart - 1;
    for ( k = ((unsigned int)v23 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
    {
      v30 = a2->PartitionEntry[k].Mbr.PartitionType;
      if ( v30 == 5 || v30 == 15 )
      {
        v31 = a2->PartitionEntry[k].StartingOffset;
        if ( v31.QuadPart + a2->PartitionEntry[k].PartitionLength.QuadPart - 1 > v28 )
          break;
        a2->PartitionEntry[k].RewritePartition = 1;
        a2->PartitionEntry[k].PartitionLength.QuadPart = v28 - v31.QuadPart + 1;
      }
    }
  }
  KeReleaseSpinLock(v3, NewIrql);
  v11 = PcWritePartitionTable(*(_DEVICE_OBJECT **)(a1 + 16), a2);
  if ( v11 >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)a1);
    v32 = KeAcquireSpinLockRaiseToDpc(v3);
    *((_DWORD *)v10 + 12) |= 0x10u;
    v33 = v32;
    v10[16] = v20.QuadPart;
    PmWakeupNotificationWorkItem(a1);
    v12 = v33;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
