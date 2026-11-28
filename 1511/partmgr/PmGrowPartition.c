/*
 * XREFs of PmGrowPartition @ 0x1C000A614
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0019A70 (PmIoctlGrowPartition.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 *     PartitionOffset @ 0x1C00047A0 (PartitionOffset.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmGrowPartition(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r12
  KIRQL v7; // al
  DWORD PartitionStyle; // r15d
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  NTSTATUS v11; // edi
  KIRQL v12; // dl
  LARGE_INTEGER v14; // rbx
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
  int v29; // r8d
  __int64 p_PartitionLength; // rdx
  char v31; // al
  __int64 v32; // r9
  KIRQL v33; // al
  KIRQL v34; // bl
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = (KSPIN_LOCK *)(a1 + 104);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  PartitionStyle = a2->PartitionStyle;
  NewIrql = v7;
  v9 = *(_QWORD **)(a1 + 584);
  if ( v9 == (_QWORD *)(a1 + 584) )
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
    if ( v9 == (_QWORD *)(a1 + 584) )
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
    goto LABEL_11;
  v20.QuadPart = v19 + v18;
  if ( v15 != v17 )
  {
    while ( v15[4] <= v14.QuadPart )
    {
      v15 = (_QWORD *)*v15;
      if ( v15 == v17 )
        goto LABEL_19;
    }
    if ( v20.QuadPart > v15[4] - v14.QuadPart )
    {
LABEL_11:
      v11 = -1073741811;
      goto LABEL_5;
    }
  }
LABEL_19:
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
    v29 = (v23 & 0xFFFFFFFC) - 1;
    if ( v29 >= 0 )
    {
      p_PartitionLength = (__int64)&a2->PartitionEntry[v29].PartitionLength;
      do
      {
        v31 = *(_BYTE *)(p_PartitionLength + 16);
        if ( v31 == 5 || v31 == 15 )
        {
          v32 = *(_QWORD *)(p_PartitionLength - 8);
          if ( v32 + *(_QWORD *)p_PartitionLength - 1LL > v28 )
            break;
          *(_BYTE *)(p_PartitionLength + 12) = 1;
          *(_QWORD *)p_PartitionLength = v28 - v32 + 1;
        }
        p_PartitionLength -= 144LL;
        --v29;
      }
      while ( v29 >= 0 );
    }
  }
  KeReleaseSpinLock(v3, NewIrql);
  v11 = IoWritePartitionTableEx(*(PDEVICE_OBJECT *)(a1 + 16), a2);
  if ( v11 >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)a1);
    v33 = KeAcquireSpinLockRaiseToDpc(v3);
    *((_DWORD *)v10 + 12) |= 0x10u;
    v34 = v33;
    v10[16] = v20.QuadPart;
    PmWakeupNotificationWorkItem(a1);
    v12 = v34;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
