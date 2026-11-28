/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002BF0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00026D0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0002FE0 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000795C (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C00200B4 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitions(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // r15d
  DWORD v4; // edx
  __int64 v6; // rax
  __int64 v7; // r8
  KSPIN_LOCK *v8; // rdi
  KIRQL v9; // al
  __int64 *v10; // r13
  int v11; // r11d
  __int64 *v12; // r14
  KIRQL v13; // r12
  DWORD PartitionCount; // r10d
  unsigned int v15; // r8d
  int v16; // edx
  DWORD PartitionStyle; // r9d
  char *v18; // rbx
  unsigned __int8 v19; // al
  DWORD v20; // ebx
  int v21; // ebp
  char *v22; // rdi
  unsigned int v23; // eax
  int v24; // ecx
  __int64 v25; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  KIRQL v29; // al
  int v30; // r8d
  KIRQL v31; // r12
  __int64 *v32; // rdx
  struct _PARTITION_EXTENSION *v33; // r14
  __int64 v34; // r8
  __int64 *v35; // rcx
  __int64 **v36; // rax
  __int64 **v37; // r14
  __int64 v38; // rdx
  __int64 v39; // rax
  KSPIN_LOCK *SpinLock; // [rsp+68h] [rbp+10h]
  struct _PARTITION_EXTENSION *i; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  for ( i = 0LL; v4 < a2->PartitionCount; a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle )
  {
    v6 = v4++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
  }
  v8 = (KSPIN_LOCK *)((char *)a1 + 120);
  SpinLock = (KSPIN_LOCK *)((char *)a1 + 120);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
  v10 = (__int64 *)((char *)a1 + 896);
  v11 = 32801;
  v12 = (__int64 *)*((_QWORD *)a1 + 112);
  v13 = v9;
  if ( v12 == (__int64 *)((char *)a1 + 896) )
    goto LABEL_15;
  do
  {
    PartitionCount = a2->PartitionCount;
    v15 = 0;
    v16 = 0;
    if ( !PartitionCount )
      goto LABEL_57;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v18 = (char *)a2 + 144 * v15;
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v27 = *((_QWORD *)v18 + 10) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v27 )
            v27 = *((_QWORD *)v18 + 11) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v27 )
            goto LABEL_27;
        }
      }
      else
      {
        v19 = v18[80];
        if ( v19 <= 0xFu && _bittest(&v11, v19) )
          goto LABEL_27;
      }
      ++v16;
      if ( !*((_DWORD *)v18 + 18) && *((_QWORD *)v18 + 7) == v12[4] && *((_QWORD *)v18 + 8) == v12[5] )
        break;
LABEL_27:
      if ( ++v15 >= PartitionCount )
        goto LABEL_57;
    }
    if ( *((_DWORD *)v18 + 12) != 1 || *((_DWORD *)v12 + 6) != 1 )
      goto LABEL_13;
    v28 = *((_QWORD *)v18 + 12) - v12[9];
    if ( !v28 )
      v28 = *((_QWORD *)v18 + 13) - v12[10];
    if ( v28 )
    {
LABEL_57:
      *((_DWORD *)v12 - 10) |= 4u;
      *((_DWORD *)v12 + 4) = 0;
    }
    else
    {
LABEL_13:
      *((_DWORD *)v18 + 18) = *((_DWORD *)v12 + 12);
      *((_DWORD *)v12 - 10) &= ~4u;
      *((_DWORD *)v12 + 4) = v16;
      *((_DWORD *)v12 - 10) |= PmVerifyPropertyChange(
                                 (struct _PARTITION_INFORMATION_EX *)(v18 + 48),
                                 (struct _PARTITION_INFORMATION_EX *)(v12 + 3));
      v11 = 32801;
      *(_OWORD *)(v12 + 3) = *((_OWORD *)v18 + 3);
      *(_OWORD *)(v12 + 5) = *((_OWORD *)v18 + 4);
      *(_OWORD *)(v12 + 7) = *((_OWORD *)v18 + 5);
      *(_OWORD *)(v12 + 9) = *((_OWORD *)v18 + 6);
      *(_OWORD *)(v12 + 11) = *((_OWORD *)v18 + 7);
      *(_OWORD *)(v12 + 13) = *((_OWORD *)v18 + 8);
      *(_OWORD *)(v12 + 15) = *((_OWORD *)v18 + 9);
      *(_OWORD *)(v12 + 17) = *((_OWORD *)v18 + 10);
      *(_OWORD *)(v12 + 19) = *((_OWORD *)v18 + 11);
    }
    v12 = (__int64 *)*v12;
  }
  while ( v12 != v10 );
LABEL_15:
  KeReleaseSpinLock(v8, v13);
  v20 = 0;
  v21 = 0;
  if ( !a2->PartitionCount )
    return (unsigned int)v2;
  do
  {
    v22 = (char *)a2 + 144 * v20;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        v25 = *((_QWORD *)v22 + 10) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v25 )
          v25 = *((_QWORD *)v22 + 11) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v25 )
          goto LABEL_25;
      }
    }
    else
    {
      v23 = (unsigned __int8)v22[80];
      if ( (unsigned __int8)v23 <= 0xFu )
      {
        v24 = 32801;
        if ( _bittest(&v24, v23) )
          goto LABEL_25;
      }
    }
    ++v21;
    if ( *((_DWORD *)v22 + 18) )
      goto LABEL_25;
    v2 = PmCreatePartition(a1, &i);
    if ( v2 < 0 )
      goto LABEL_25;
    v29 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v30 = 1;
    v31 = v29;
    while ( 1 )
    {
      v32 = (__int64 *)*v10;
      if ( (__int64 *)*v10 == v10 )
        break;
      while ( (*(_DWORD *)(v32 - 5) & 4) != 0 || *((_DWORD *)v32 + 12) != v30 )
      {
        v32 = (__int64 *)*v32;
        if ( v32 == v10 )
          goto LABEL_45;
      }
      ++v30;
    }
LABEL_45:
    v33 = i;
    *((_DWORD *)v22 + 18) = v30;
    *((_DWORD *)v33 + 26) = v21;
    *((_OWORD *)v33 + 7) = *((_OWORD *)v22 + 3);
    *((_OWORD *)v33 + 8) = *((_OWORD *)v22 + 4);
    *((_OWORD *)v33 + 9) = *((_OWORD *)v22 + 5);
    *((_OWORD *)v33 + 10) = *((_OWORD *)v22 + 6);
    *((_OWORD *)v33 + 11) = *((_OWORD *)v22 + 7);
    *((_OWORD *)v33 + 12) = *((_OWORD *)v22 + 8);
    *((_OWORD *)v33 + 13) = *((_OWORD *)v22 + 9);
    *((_OWORD *)v33 + 14) = *((_OWORD *)v22 + 10);
    *((_OWORD *)v33 + 15) = *((_OWORD *)v22 + 11);
    PmSetPartitionFlags(v33, a2);
    v34 = *((_QWORD *)v22 + 8);
    if ( !v34 )
    {
      *((_DWORD *)v33 + 12) |= 0x20u;
      v35 = v10;
      goto LABEL_47;
    }
    v35 = (__int64 *)*v10;
    if ( (__int64 *)*v10 == v10 )
      goto LABEL_47;
    while ( 1 )
    {
      if ( (*(_DWORD *)(v35 - 5) & 4) != 0 )
        goto LABEL_53;
      v38 = v35[4];
      v39 = *((_QWORD *)v22 + 7);
      if ( v38 > v39 )
        break;
      if ( v39 - v38 < v35[5] )
        goto LABEL_58;
LABEL_53:
      v35 = (__int64 *)*v35;
      if ( v35 == v10 )
        goto LABEL_47;
    }
    if ( v34 <= v38 - v39 )
      goto LABEL_47;
LABEL_58:
    *((_DWORD *)v33 + 12) |= 0x20u;
    v35 = (__int64 *)*v35;
LABEL_47:
    v36 = (__int64 **)v35[1];
    v37 = (__int64 **)((char *)v33 + 88);
    if ( *v36 != v35 )
      __fastfail(3u);
    *v37 = v35;
    v37[1] = (__int64 *)v36;
    *v36 = (__int64 *)v37;
    v35[1] = (__int64)v37;
    KeReleaseSpinLock(SpinLock, v31);
LABEL_25:
    ++v20;
  }
  while ( v20 < a2->PartitionCount );
  return (unsigned int)v2;
}
