/*
 * XREFs of PmGrowPartition @ 0x1C000AF3C
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C001B6A4 (PmIoctlGrowPartition.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002BC8 (PmWakeupNotificationWorkItem.c)
 *     PartitionOffset @ 0x1C0004F5C (PartitionOffset.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 */

__int64 __fastcall PmGrowPartition(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3, LONGLONG a4)
{
  __int64 v5; // rsi
  unsigned int PartitionCount; // edx
  int v9; // edi
  __int64 v11; // r14
  LONGLONG v12; // rdi
  _QWORD *v13; // rdx
  bool i; // zf
  __int64 v15; // rbp
  __int64 v16; // rax
  _QWORD *v17; // r9
  _QWORD *v18; // r10
  LARGE_INTEGER v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rcx
  LARGE_INTEGER v22; // r15
  __int64 j; // rsi
  BYTE PartitionType; // cl
  LARGE_INTEGER StartingOffset; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 k; // r14
  BYTE v29; // al
  LARGE_INTEGER v30; // r8
  KIRQL v31; // al
  KIRQL v32; // bl
  KIRQL v33; // dl
  KIRQL NewIrql; // [rsp+58h] [rbp+10h]

  v5 = 0LL;
  PartitionCount = a2->PartitionCount;
  if ( !PartitionCount )
    return (unsigned int)-1073741810;
  while ( a2->PartitionEntry[v5].PartitionNumber != *(_DWORD *)a3 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= PartitionCount )
      return (unsigned int)-1073741810;
  }
  v11 = (unsigned int)v5;
  if ( a2->PartitionStyle != 1
    || (v12 = a2->Gpt.StartingUsableOffset.QuadPart + a2->Gpt.UsableLength.QuadPart, a4 < v12) )
  {
    v12 = a4;
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  v13 = *(_QWORD **)(a1 + 632);
  for ( i = v13 == (_QWORD *)(a1 + 632); ; i = v13 == (_QWORD *)(a1 + 632) )
  {
    if ( i )
    {
      v9 = -1073741810;
      goto LABEL_46;
    }
    v15 = (__int64)(v13 - 11);
    if ( (*(_DWORD *)(v13 - 5) & 4) == 0 && *(_DWORD *)(v15 + 136) == *(_DWORD *)a3 )
      break;
    v13 = (_QWORD *)*v13;
  }
  v16 = PartitionOffset(v15, 1);
  if ( v16 != v19.QuadPart )
  {
    v9 = -1073741637;
    goto LABEL_46;
  }
  v20 = *(_QWORD *)(v15 + 128);
  v21 = *(_QWORD *)(a3 + 8);
  if ( v21 > v12 - v20 - v19.QuadPart || v21 < 0 && v21 + v20 <= 0 )
  {
LABEL_17:
    v9 = -1073741811;
LABEL_46:
    v33 = NewIrql;
    goto LABEL_44;
  }
  v22.QuadPart = v21 + v20;
  while ( v17 != v18 )
  {
    if ( (*(_DWORD *)(v17 - 5) & 4) == 0 && v17[4] > v19.QuadPart )
    {
      if ( v22.QuadPart > v17[4] - v19.QuadPart )
        goto LABEL_17;
      break;
    }
    v17 = (_QWORD *)*v17;
  }
  if ( !a2->PartitionStyle )
  {
    for ( j = (unsigned int)v5 & 0xFFFFFFFC; (unsigned int)j < a2->PartitionCount; j = (unsigned int)(j + 1) )
    {
      PartitionType = a2->PartitionEntry[j].Mbr.PartitionType;
      if ( PartitionType == 5 || PartitionType == 15 )
      {
        StartingOffset = a2->PartitionEntry[j].StartingOffset;
        if ( StartingOffset.QuadPart > v19.QuadPart && v22.QuadPart > StartingOffset.QuadPart - v19.QuadPart )
          goto LABEL_17;
      }
    }
  }
  v26 = v11;
  a2->PartitionEntry[v26].PartitionLength = v22;
  a2->PartitionEntry[v26].RewritePartition = 1;
  if ( !a2->PartitionStyle && (unsigned int)v11 > 3 )
  {
    v27 = *(_QWORD *)(v15 + 120) + v22.QuadPart - 1;
    for ( k = ((unsigned int)v11 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
    {
      v29 = a2->PartitionEntry[k].Mbr.PartitionType;
      if ( v29 == 5 || v29 == 15 )
      {
        v30 = a2->PartitionEntry[k].StartingOffset;
        if ( v30.QuadPart + a2->PartitionEntry[k].PartitionLength.QuadPart - 1 > v27 )
          break;
        a2->PartitionEntry[k].RewritePartition = 1;
        a2->PartitionEntry[k].PartitionLength.QuadPart = v27 - v30.QuadPart + 1;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), NewIrql);
  v9 = PcWritePartitionTable(*(void **)(a1 + 16), a2);
  if ( v9 >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    *(_DWORD *)(v15 + 48) |= 0x10u;
    v32 = v31;
    *(LARGE_INTEGER *)(v15 + 128) = v22;
    PmWakeupNotificationWorkItem(a1);
    v33 = v32;
LABEL_44:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v33);
  }
  return (unsigned int)v9;
}
