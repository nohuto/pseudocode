/*
 * XREFs of ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00032F0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002E00 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0004ADC (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0016264 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitionsFixed(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // r14d
  DWORD v4; // edx
  KSPIN_LOCK *i; // r12
  __int64 v6; // rax
  __int64 v7; // r8
  KSPIN_LOCK *v8; // r15
  _QWORD *v9; // r13
  int v10; // ebp
  KIRQL v11; // si
  KSPIN_LOCK v12; // rax
  DWORD PartitionCount; // edi
  unsigned int v14; // r9d
  int v15; // r11d
  DWORD PartitionStyle; // r10d
  char *v17; // r8
  unsigned int v18; // ecx
  int v19; // edx
  DWORD v20; // edi
  int j; // ebp
  char *v22; // rsi
  unsigned int v23; // eax
  int v24; // ecx
  __int64 v26; // rax
  KIRQL v27; // al
  int v28; // r8d
  KIRQL v29; // r12
  _QWORD *v30; // rdx
  struct _PARTITION_EXTENSION *v31; // r15
  __int64 v32; // r8
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  char *v35; // rax
  KIRQL v36; // dl
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  bool v42; // r9
  struct _PARTITION_EXTENSION *v44; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0;
  v44 = 0LL;
  for ( i = a1; v4 < a2->PartitionCount; a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle )
  {
    v6 = v4++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
  }
  v8 = a1 + 13;
  v9 = a1 + 73;
  v10 = 32801;
  v11 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v12 = i[73];
  if ( (KSPIN_LOCK *)v12 == i + 73 )
    goto LABEL_18;
  do
  {
    PartitionCount = a2->PartitionCount;
    v14 = 0;
    v15 = 0;
    if ( !PartitionCount )
      goto LABEL_56;
    PartitionStyle = a2->PartitionStyle;
    while ( 1 )
    {
      v17 = (char *)a2 + 144 * v14;
      if ( PartitionStyle )
      {
        if ( PartitionStyle == 1 )
        {
          v37 = *((_QWORD *)v17 + 10) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v37 )
            v37 = *((_QWORD *)v17 + 11) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v37 )
            goto LABEL_24;
        }
      }
      else
      {
        v18 = (unsigned __int8)v17[80];
        if ( (unsigned __int8)v18 <= 0xFu && _bittest(&v10, v18) )
          goto LABEL_24;
      }
      ++v15;
      if ( !*((_DWORD *)v17 + 18)
        && *((_QWORD *)v17 + 7) == *(_QWORD *)(v12 + 32)
        && *((_QWORD *)v17 + 8) == *(_QWORD *)(v12 + 40) )
      {
        break;
      }
LABEL_24:
      if ( ++v14 >= PartitionCount )
        goto LABEL_56;
    }
    if ( PartitionStyle != 1 )
      goto LABEL_13;
    v39 = *((_QWORD *)v17 + 12) - *(_QWORD *)(v12 + 72);
    if ( !v39 )
      v39 = *((_QWORD *)v17 + 13) - *(_QWORD *)(v12 + 80);
    if ( !v39 )
    {
LABEL_13:
      *((_DWORD *)v17 + 18) = *(_DWORD *)(v12 + 48);
      *(_DWORD *)(v12 - 40) &= ~4u;
      *(_DWORD *)(v12 + 16) = v15;
      v19 = *((_DWORD *)v17 + 12);
      v42 = v19 != *(_DWORD *)(v12 + 24);
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          if ( *((_QWORD *)v17 + 14) != *(_QWORD *)(v12 + 88) )
            v42 = 1;
          v38 = *((_QWORD *)v17 + 10) - *(_QWORD *)(v12 + 56);
          if ( !v38 )
            v38 = *((_QWORD *)v17 + 11) - *(_QWORD *)(v12 + 64);
          if ( v38 )
            goto LABEL_52;
        }
      }
      else if ( v17[80] != *(_BYTE *)(v12 + 56) )
      {
        goto LABEL_52;
      }
      if ( !v42 )
      {
LABEL_16:
        *(_OWORD *)(v12 + 24) = *((_OWORD *)v17 + 3);
        *(_OWORD *)(v12 + 40) = *((_OWORD *)v17 + 4);
        *(_OWORD *)(v12 + 56) = *((_OWORD *)v17 + 5);
        *(_OWORD *)(v12 + 72) = *((_OWORD *)v17 + 6);
        *(_OWORD *)(v12 + 88) = *((_OWORD *)v17 + 7);
        *(_OWORD *)(v12 + 104) = *((_OWORD *)v17 + 8);
        *(_OWORD *)(v12 + 120) = *((_OWORD *)v17 + 9);
        *(_OWORD *)(v12 + 136) = *((_OWORD *)v17 + 10);
        *(_OWORD *)(v12 + 152) = *((_OWORD *)v17 + 11);
        goto LABEL_17;
      }
LABEL_52:
      *(_DWORD *)(v12 - 40) |= 0x10u;
      goto LABEL_16;
    }
LABEL_56:
    *(_DWORD *)(v12 - 40) |= 4u;
    *(_DWORD *)(v12 + 16) = 0;
LABEL_17:
    v12 = *(_QWORD *)v12;
  }
  while ( (_QWORD *)v12 != v9 );
LABEL_18:
  KeReleaseSpinLock(v8, v11);
  v20 = 0;
  for ( j = 0; v20 < a2->PartitionCount; ++v20 )
  {
    v22 = (char *)a2 + 144 * v20;
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle != 1 )
        goto LABEL_30;
      v26 = *((_QWORD *)v22 + 10) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v26 )
        v26 = *((_QWORD *)v22 + 11) - *(_QWORD *)GUID_NULL.Data4;
      if ( v26 )
      {
LABEL_30:
        ++j;
        if ( !*((_DWORD *)v22 + 18) )
        {
          v2 = PmCreatePartition((struct _DEVICE_EXTENSION *)i, &v44);
          if ( v2 >= 0 )
          {
            v27 = KeAcquireSpinLockRaiseToDpc(v8);
            v28 = 1;
            v29 = v27;
            while ( 1 )
            {
              v30 = (_QWORD *)*v9;
              if ( (_QWORD *)*v9 == v9 )
                break;
              while ( (*(_DWORD *)(v30 - 5) & 4) != 0 || *((_DWORD *)v30 + 12) != v28 )
              {
                v30 = (_QWORD *)*v30;
                if ( v30 == v9 )
                  goto LABEL_37;
              }
              ++v28;
            }
LABEL_37:
            v31 = v44;
            *((_DWORD *)v22 + 18) = v28;
            *((_DWORD *)v31 + 26) = j;
            *((_OWORD *)v31 + 7) = *((_OWORD *)v22 + 3);
            *((_OWORD *)v31 + 8) = *((_OWORD *)v22 + 4);
            *((_OWORD *)v31 + 9) = *((_OWORD *)v22 + 5);
            *((_OWORD *)v31 + 10) = *((_OWORD *)v22 + 6);
            *((_OWORD *)v31 + 11) = *((_OWORD *)v22 + 7);
            *((_OWORD *)v31 + 12) = *((_OWORD *)v22 + 8);
            *((_OWORD *)v31 + 13) = *((_OWORD *)v22 + 9);
            *((_OWORD *)v31 + 14) = *((_OWORD *)v22 + 10);
            *((_OWORD *)v31 + 15) = *((_OWORD *)v22 + 11);
            PmSetPartitionFlags(v31, a2);
            v32 = *((_QWORD *)v22 + 8);
            if ( v32 )
            {
              v33 = (_QWORD *)*v9;
              if ( (_QWORD *)*v9 == v9 )
                goto LABEL_39;
              while ( 1 )
              {
                if ( (*(_DWORD *)(v33 - 5) & 4) == 0 )
                {
                  v40 = v33[4];
                  v41 = *((_QWORD *)v22 + 7);
                  if ( v40 > v41 )
                  {
                    if ( v32 > v40 - v41 )
                      goto LABEL_64;
                    goto LABEL_39;
                  }
                  if ( v41 - v40 < v33[5] )
                    goto LABEL_64;
                }
                v33 = (_QWORD *)*v33;
                if ( v33 == v9 )
                  goto LABEL_39;
              }
            }
            v33 = v9;
LABEL_64:
            *((_DWORD *)v31 + 12) |= 0x20u;
LABEL_39:
            v34 = (_QWORD *)v33[1];
            v35 = (char *)v31 + 88;
            *((_QWORD *)v31 + 11) = v33;
            *((_QWORD *)v31 + 12) = v34;
            if ( (_QWORD *)*v34 != v33 )
              __fastfail(3u);
            *v34 = v35;
            v33[1] = v35;
            v36 = v29;
            i = a1;
            v8 = a1 + 13;
            KeReleaseSpinLock(a1 + 13, v36);
          }
        }
      }
    }
    else
    {
      v23 = (unsigned __int8)v22[80];
      if ( (unsigned __int8)v23 > 0xFu )
        goto LABEL_30;
      v24 = 32801;
      if ( !_bittest(&v24, v23) )
        goto LABEL_30;
    }
  }
  return (unsigned int)v2;
}
