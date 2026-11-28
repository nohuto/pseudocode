/*
 * XREFs of PmGrowPartition @ 0x1C000E720
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0022E54 (PmIoctlGrowPartition.c)
 * Callees:
 *     PartitionOffset @ 0x1C000232C (PartitionOffset.c)
 *     PmWakeupNotificationWorkItem @ 0x1C00027A4 (PmWakeupNotificationWorkItem.c)
 *     PmWritePartitionTable @ 0x1C0008818 (PmWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmGrowPartition(_QWORD *a1, struct SC_DISK_LAYOUT *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  KIRQL v7; // al
  int v8; // r12d
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  int v11; // edi
  KIRQL v12; // dl
  __int64 v14; // rdi
  _QWORD *v15; // r9
  __int64 v16; // r10
  _QWORD *v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rax
  unsigned int v22; // r9d
  __int64 i; // rdx
  __int64 v24; // r8
  __int64 j; // rdx
  char v26; // cl
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r10
  __int64 k; // r8
  char v31; // al
  __int64 v32; // r9
  KIRQL v33; // al
  KIRQL v34; // bl
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = a1 + 15;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v8 = *(_DWORD *)a2;
  NewIrql = v7;
  v9 = (_QWORD *)a1[112];
  if ( v9 == a1 + 112 )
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
    if ( v9 == a1 + 112 )
      goto LABEL_4;
  }
  v14 = v10[15];
  if ( PartitionOffset((__int64)(v9 - 11), 1) != v14 )
  {
    v11 = -1073741637;
    goto LABEL_5;
  }
  v18 = v10[16];
  v19 = *(_QWORD *)(a3 + 8);
  if ( v19 > v16 - v18 - v14 || v19 < 0 && v19 + v18 <= 0 )
  {
LABEL_11:
    v11 = -1073741811;
    goto LABEL_5;
  }
  v20 = v19 + v18;
  while ( v15 != v17 )
  {
    v21 = v15[4];
    if ( v21 > v14 )
    {
      if ( v20 > v21 - v14 )
        goto LABEL_11;
      break;
    }
    v15 = (_QWORD *)*v15;
  }
  v22 = *((_DWORD *)a2 + 1);
  for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
  {
    if ( *((_DWORD *)a2 + 36 * i + 18) == *((_DWORD *)v10 + 34) )
      break;
  }
  v24 = (unsigned int)i;
  if ( !v8 )
  {
    for ( j = (unsigned int)i & 0xFFFFFFFC; (unsigned int)j < v22; j = (unsigned int)(j + 1) )
    {
      v26 = *((_BYTE *)a2 + 144 * j + 80);
      if ( v26 == 5 || v26 == 15 )
      {
        v27 = *((_QWORD *)a2 + 18 * j + 7);
        if ( v27 > v14 && v20 > v27 - v14 )
          goto LABEL_11;
      }
    }
  }
  v28 = 18 * v24;
  *((_QWORD *)a2 + v28 + 8) = v20;
  *((_BYTE *)a2 + 8 * v28 + 76) = 1;
  if ( !*(_DWORD *)a2 && (unsigned int)v24 > 3 )
  {
    v29 = v10[15] + v20 - 1;
    for ( k = ((unsigned int)v24 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
    {
      v31 = *((_BYTE *)a2 + 144 * k + 80);
      if ( v31 == 5 || v31 == 15 )
      {
        v32 = *((_QWORD *)a2 + 18 * k + 7);
        if ( v32 + *((_QWORD *)a2 + 18 * k + 8) - 1LL > v29 )
          break;
        *((_BYTE *)a2 + 144 * k + 76) = 1;
        *((_QWORD *)a2 + 18 * k + 8) = v29 - v32 + 1;
      }
    }
  }
  KeReleaseSpinLock(v3, NewIrql);
  v11 = PmWritePartitionTable(a1[2], a2);
  if ( v11 >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    v33 = KeAcquireSpinLockRaiseToDpc(v3);
    *((_DWORD *)v10 + 12) |= 0x10u;
    v34 = v33;
    v10[16] = v20;
    PmWakeupNotificationWorkItem((__int64)a1);
    v12 = v34;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
