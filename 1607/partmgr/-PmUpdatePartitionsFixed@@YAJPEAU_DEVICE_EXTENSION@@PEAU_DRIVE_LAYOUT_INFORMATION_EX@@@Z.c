/*
 * XREFs of ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002FD0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002B04 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C000334C (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00054FC (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0018BA4 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitionsFixed(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // ebp
  KSPIN_LOCK *v4; // r15
  DWORD i; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  KSPIN_LOCK *v8; // rdi
  KIRQL v9; // al
  _QWORD *v10; // r13
  int v11; // r11d
  KSPIN_LOCK v12; // r14
  KIRQL v13; // r12
  DWORD PartitionCount; // r9d
  unsigned int v15; // edx
  int v16; // r10d
  DWORD PartitionStyle; // r8d
  char *v18; // rsi
  unsigned __int8 v19; // al
  unsigned int v20; // edi
  int v21; // r14d
  char *v22; // rsi
  unsigned int v23; // eax
  int v24; // ecx
  KIRQL v26; // al
  int v27; // r8d
  KIRQL v28; // r12
  _QWORD *v29; // rdx
  struct _PARTITION_EXTENSION *v30; // r15
  __int64 v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // r15
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  KSPIN_LOCK *SpinLock; // [rsp+68h] [rbp+10h]
  struct _PARTITION_EXTENSION *v42; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a1;
  v42 = 0LL;
  for ( i = 0; i < a2->PartitionCount; a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle )
  {
    v6 = i++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
  }
  v8 = a1 + 13;
  SpinLock = a1 + 13;
  v9 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v10 = v4 + 79;
  v11 = 32801;
  v12 = v4[79];
  v13 = v9;
  if ( (KSPIN_LOCK *)v12 == v4 + 79 )
    goto LABEL_16;
  do
  {
    PartitionCount = a2->PartitionCount;
    v15 = 0;
    v16 = 0;
    if ( !PartitionCount )
      goto LABEL_51;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v18 = (char *)a2 + 144 * v15;
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v37 = *((_QWORD *)v18 + 10) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v37 )
            v37 = *((_QWORD *)v18 + 11) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v37 )
            goto LABEL_23;
        }
      }
      else
      {
        v19 = v18[80];
        if ( v19 <= 0xFu && _bittest(&v11, v19) )
          goto LABEL_23;
      }
      ++v16;
      if ( !*((_DWORD *)v18 + 18)
        && *((_QWORD *)v18 + 7) == *(_QWORD *)(v12 + 32)
        && *((_QWORD *)v18 + 8) == *(_QWORD *)(v12 + 40) )
      {
        break;
      }
LABEL_23:
      if ( ++v15 >= PartitionCount )
        goto LABEL_51;
    }
    if ( PartitionStyle != 1 )
      goto LABEL_13;
    v38 = *((_QWORD *)v18 + 12) - *(_QWORD *)(v12 + 72);
    if ( !v38 )
      v38 = *((_QWORD *)v18 + 13) - *(_QWORD *)(v12 + 80);
    if ( v38 )
    {
LABEL_51:
      *(_DWORD *)(v12 - 40) |= 4u;
      *(_DWORD *)(v12 + 16) = 0;
    }
    else
    {
LABEL_13:
      *((_DWORD *)v18 + 18) = *(_DWORD *)(v12 + 48);
      *(_DWORD *)(v12 - 40) &= ~4u;
      *(_DWORD *)(v12 + 16) = v16;
      *(_DWORD *)(v12 - 40) |= PmVerifyPropertyChange(
                                 (struct _PARTITION_INFORMATION_EX *)(v18 + 48),
                                 (struct _PARTITION_INFORMATION_EX *)(v12 + 24));
      v11 = 32801;
      *(_OWORD *)(v12 + 24) = *((_OWORD *)v18 + 3);
      *(_OWORD *)(v12 + 40) = *((_OWORD *)v18 + 4);
      *(_OWORD *)(v12 + 56) = *((_OWORD *)v18 + 5);
      *(_OWORD *)(v12 + 72) = *((_OWORD *)v18 + 6);
      *(_OWORD *)(v12 + 88) = *((_OWORD *)v18 + 7);
      *(_OWORD *)(v12 + 104) = *((_OWORD *)v18 + 8);
      *(_OWORD *)(v12 + 120) = *((_OWORD *)v18 + 9);
      *(_OWORD *)(v12 + 136) = *((_OWORD *)v18 + 10);
      *(_OWORD *)(v12 + 152) = *((_OWORD *)v18 + 11);
    }
    v12 = *(_QWORD *)v12;
  }
  while ( (_QWORD *)v12 != v10 );
  v4 = a1;
LABEL_16:
  KeReleaseSpinLock(v8, v13);
  v20 = 0;
  v21 = 0;
  if ( !a2->PartitionCount )
    return (unsigned int)v2;
  while ( 2 )
  {
    v22 = (char *)a2 + 144 * v20;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        v39 = *((_QWORD *)v22 + 10) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v39 )
          v39 = *((_QWORD *)v22 + 11) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v39 )
          goto LABEL_21;
      }
    }
    else
    {
      v23 = (unsigned __int8)v22[80];
      if ( (unsigned __int8)v23 <= 0xFu )
      {
        v24 = 32801;
        if ( _bittest(&v24, v23) )
          goto LABEL_21;
      }
    }
    ++v21;
    if ( *((_DWORD *)v22 + 18) )
      goto LABEL_21;
    v2 = PmCreatePartition((struct _DEVICE_EXTENSION *)v4, &v42);
    if ( v2 < 0 )
      goto LABEL_21;
    v26 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v27 = 1;
    v28 = v26;
    while ( 1 )
    {
      v29 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 == v10 )
        break;
      while ( (*(_DWORD *)(v29 - 5) & 4) != 0 || *((_DWORD *)v29 + 12) != v27 )
      {
        v29 = (_QWORD *)*v29;
        if ( v29 == v10 )
          goto LABEL_32;
      }
      ++v27;
    }
LABEL_32:
    v30 = v42;
    *((_DWORD *)v22 + 18) = v27;
    *((_DWORD *)v30 + 26) = v21;
    *((_OWORD *)v30 + 7) = *((_OWORD *)v22 + 3);
    *((_OWORD *)v30 + 8) = *((_OWORD *)v22 + 4);
    *((_OWORD *)v30 + 9) = *((_OWORD *)v22 + 5);
    *((_OWORD *)v30 + 10) = *((_OWORD *)v22 + 6);
    *((_OWORD *)v30 + 11) = *((_OWORD *)v22 + 7);
    *((_OWORD *)v30 + 12) = *((_OWORD *)v22 + 8);
    *((_OWORD *)v30 + 13) = *((_OWORD *)v22 + 9);
    *((_OWORD *)v30 + 14) = *((_OWORD *)v22 + 10);
    *((_OWORD *)v30 + 15) = *((_OWORD *)v22 + 11);
    PmSetPartitionFlags(v30, a2);
    v31 = *((_QWORD *)v22 + 8);
    if ( !v31 )
    {
      *((_DWORD *)v30 + 12) |= 0x20u;
      v32 = v10;
      goto LABEL_38;
    }
    v32 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
      goto LABEL_38;
    while ( 2 )
    {
      if ( (*(_DWORD *)(v32 - 5) & 4) != 0 )
      {
LABEL_37:
        v32 = (_QWORD *)*v32;
        if ( v32 == v10 )
          goto LABEL_38;
        continue;
      }
      break;
    }
    v33 = v32[4];
    v34 = *((_QWORD *)v22 + 7);
    if ( v33 <= v34 )
    {
      if ( v34 - v33 < v32[5] )
        goto LABEL_42;
      goto LABEL_37;
    }
    if ( v31 <= v33 - v34 )
      goto LABEL_38;
LABEL_42:
    *((_DWORD *)v30 + 12) |= 0x20u;
    v32 = (_QWORD *)*v32;
LABEL_38:
    v35 = (_QWORD *)v32[1];
    v36 = (_QWORD *)((char *)v30 + 88);
    if ( (_QWORD *)*v35 != v32 )
      __fastfail(3u);
    *v36 = v32;
    v36[1] = v35;
    *v35 = v36;
    v32[1] = v36;
    KeReleaseSpinLock(SpinLock, v28);
LABEL_21:
    if ( ++v20 < a2->PartitionCount )
    {
      v4 = a1;
      continue;
    }
    return (unsigned int)v2;
  }
}
