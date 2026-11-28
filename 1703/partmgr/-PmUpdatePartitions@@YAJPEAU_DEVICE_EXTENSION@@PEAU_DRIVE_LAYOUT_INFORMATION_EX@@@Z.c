/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00016C0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0006820 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C001DB80 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // ebp
  KSPIN_LOCK *v4; // r12
  DWORD i; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  KSPIN_LOCK *v8; // r15
  KIRQL v9; // al
  _QWORD *v10; // r13
  int v11; // r14d
  KSPIN_LOCK v12; // r8
  KIRQL v13; // si
  DWORD PartitionCount; // edi
  unsigned int v15; // r10d
  int v16; // r9d
  DWORD PartitionStyle; // r11d
  char *v18; // rdx
  unsigned int v19; // eax
  int v20; // r9d
  int v21; // ecx
  unsigned int v22; // edi
  int v23; // r14d
  char *v24; // rsi
  unsigned int v25; // eax
  int v26; // ecx
  __int64 v28; // rax
  KIRQL v29; // al
  int v30; // r8d
  KIRQL v31; // r12
  _QWORD *v32; // rdx
  struct _PARTITION_EXTENSION *v33; // r15
  __int64 v34; // r8
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  KIRQL v38; // dl
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  struct _PARTITION_EXTENSION *v46; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v4 = a1;
  v46 = 0LL;
  for ( i = 0; i < a2->PartitionCount; a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle )
  {
    v6 = i++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
  }
  v8 = a1 + 13;
  v9 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v10 = v4 + 109;
  v11 = 32801;
  v12 = v4[109];
  v13 = v9;
  if ( (KSPIN_LOCK *)v12 == v4 + 109 )
    goto LABEL_20;
  do
  {
    PartitionCount = a2->PartitionCount;
    v15 = 0;
    v16 = 0;
    if ( !PartitionCount )
      goto LABEL_52;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v18 = (char *)a2 + 144 * v15;
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v39 = *((_QWORD *)v18 + 10) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v39 )
            v39 = *((_QWORD *)v18 + 11) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v39 )
            goto LABEL_26;
        }
      }
      else
      {
        v19 = (unsigned __int8)v18[80];
        if ( (unsigned __int8)v19 <= 0xFu && _bittest(&v11, v19) )
          goto LABEL_26;
      }
      ++v16;
      if ( !*((_DWORD *)v18 + 18)
        && *((_QWORD *)v18 + 7) == *(_QWORD *)(v12 + 32)
        && *((_QWORD *)v18 + 8) == *(_QWORD *)(v12 + 40) )
      {
        break;
      }
LABEL_26:
      if ( ++v15 >= PartitionCount )
        goto LABEL_52;
    }
    if ( *((_DWORD *)v18 + 12) != 1 || *(_DWORD *)(v12 + 24) != 1 )
      goto LABEL_13;
    v40 = *((_QWORD *)v18 + 12) - *(_QWORD *)(v12 + 72);
    if ( !v40 )
      v40 = *((_QWORD *)v18 + 13) - *(_QWORD *)(v12 + 80);
    if ( !v40 )
    {
LABEL_13:
      *((_DWORD *)v18 + 18) = *(_DWORD *)(v12 + 48);
      *(_DWORD *)(v12 - 40) &= ~4u;
      *(_DWORD *)(v12 + 16) = v16;
      v20 = 0;
      v21 = *((_DWORD *)v18 + 12);
      if ( v21 != *(_DWORD *)(v12 + 24) )
        v20 = 16;
      if ( v21 )
      {
        if ( v21 != 1 )
          goto LABEL_17;
        v41 = *(_QWORD *)(v12 + 88);
        if ( ((v41 ^ *((_QWORD *)v18 + 14)) & 0x400000000000000LL) != 0 )
        {
          v20 |= 0x80u;
        }
        else if ( *((_QWORD *)v18 + 14) != v41 )
        {
          v20 |= 0x10u;
        }
        v42 = *((_QWORD *)v18 + 10) - *(_QWORD *)(v12 + 56);
        if ( !v42 )
          v42 = *((_QWORD *)v18 + 11) - *(_QWORD *)(v12 + 64);
        if ( !v42 )
          goto LABEL_17;
      }
      else if ( v18[80] == *(_BYTE *)(v12 + 56) )
      {
LABEL_17:
        *(_DWORD *)(v12 - 40) |= v20;
        *(_OWORD *)(v12 + 24) = *((_OWORD *)v18 + 3);
        *(_OWORD *)(v12 + 40) = *((_OWORD *)v18 + 4);
        *(_OWORD *)(v12 + 56) = *((_OWORD *)v18 + 5);
        *(_OWORD *)(v12 + 72) = *((_OWORD *)v18 + 6);
        *(_OWORD *)(v12 + 88) = *((_OWORD *)v18 + 7);
        *(_OWORD *)(v12 + 104) = *((_OWORD *)v18 + 8);
        *(_OWORD *)(v12 + 120) = *((_OWORD *)v18 + 9);
        *(_OWORD *)(v12 + 136) = *((_OWORD *)v18 + 10);
        *(_OWORD *)(v12 + 152) = *((_OWORD *)v18 + 11);
        goto LABEL_18;
      }
      v20 |= 0x10u;
      goto LABEL_17;
    }
LABEL_52:
    *(_DWORD *)(v12 - 40) |= 4u;
    *(_DWORD *)(v12 + 16) = 0;
LABEL_18:
    v12 = *(_QWORD *)v12;
  }
  while ( (_QWORD *)v12 != v10 );
  v4 = a1;
LABEL_20:
  KeReleaseSpinLock(v8, v13);
  v22 = 0;
  v23 = 0;
  if ( !a2->PartitionCount )
    return (unsigned int)v2;
  while ( 2 )
  {
    v24 = (char *)a2 + 144 * v22;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        v28 = *((_QWORD *)v24 + 10) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v28 )
          v28 = *((_QWORD *)v24 + 11) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v28 )
          goto LABEL_24;
      }
    }
    else
    {
      v25 = (unsigned __int8)v24[80];
      if ( (unsigned __int8)v25 <= 0xFu )
      {
        v26 = 32801;
        if ( _bittest(&v26, v25) )
          goto LABEL_24;
      }
    }
    ++v23;
    if ( *((_DWORD *)v24 + 18) )
      goto LABEL_24;
    v2 = PmCreatePartition((struct _DEVICE_EXTENSION *)v4, &v46);
    if ( v2 < 0 )
      goto LABEL_24;
    v29 = KeAcquireSpinLockRaiseToDpc(v8);
    v30 = 1;
    v31 = v29;
    while ( 1 )
    {
      v32 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 == v10 )
        break;
      while ( (*(_DWORD *)(v32 - 5) & 4) != 0 || *((_DWORD *)v32 + 12) != v30 )
      {
        v32 = (_QWORD *)*v32;
        if ( v32 == v10 )
          goto LABEL_39;
      }
      ++v30;
    }
LABEL_39:
    v33 = v46;
    *((_DWORD *)v24 + 18) = v30;
    *((_DWORD *)v33 + 26) = v23;
    *((_OWORD *)v33 + 7) = *((_OWORD *)v24 + 3);
    *((_OWORD *)v33 + 8) = *((_OWORD *)v24 + 4);
    *((_OWORD *)v33 + 9) = *((_OWORD *)v24 + 5);
    *((_OWORD *)v33 + 10) = *((_OWORD *)v24 + 6);
    *((_OWORD *)v33 + 11) = *((_OWORD *)v24 + 7);
    *((_OWORD *)v33 + 12) = *((_OWORD *)v24 + 8);
    *((_OWORD *)v33 + 13) = *((_OWORD *)v24 + 9);
    *((_OWORD *)v33 + 14) = *((_OWORD *)v24 + 10);
    *((_OWORD *)v33 + 15) = *((_OWORD *)v24 + 11);
    PmSetPartitionFlags(v33, a2);
    v34 = *((_QWORD *)v24 + 8);
    if ( !v34 )
    {
      *((_DWORD *)v33 + 12) |= 0x20u;
      v35 = v10;
      goto LABEL_41;
    }
    v35 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
      goto LABEL_41;
    while ( 2 )
    {
      if ( (*(_DWORD *)(v35 - 5) & 4) != 0 )
      {
LABEL_65:
        v35 = (_QWORD *)*v35;
        if ( v35 == v10 )
          goto LABEL_41;
        continue;
      }
      break;
    }
    v43 = v35[4];
    v44 = *((_QWORD *)v24 + 7);
    if ( v43 <= v44 )
    {
      if ( v44 - v43 < v35[5] )
        goto LABEL_70;
      goto LABEL_65;
    }
    if ( v34 <= v43 - v44 )
      goto LABEL_41;
LABEL_70:
    *((_DWORD *)v33 + 12) |= 0x20u;
    v35 = (_QWORD *)*v35;
LABEL_41:
    v36 = (_QWORD *)v35[1];
    v37 = (_QWORD *)((char *)v33 + 88);
    if ( (_QWORD *)*v36 != v35 )
      __fastfail(3u);
    *v37 = v35;
    *((_QWORD *)v33 + 12) = v36;
    *v36 = v37;
    v35[1] = v37;
    v38 = v31;
    v4 = a1;
    v8 = a1 + 13;
    KeReleaseSpinLock(a1 + 13, v38);
LABEL_24:
    if ( ++v22 < a2->PartitionCount )
      continue;
    return (unsigned int)v2;
  }
}
