/*
 * XREFs of PmNotificationWorkItem @ 0x1C0003750
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0003B3C (PmDecrementPendingPartitionsCount.c)
 *     PmGivePartition @ 0x1C0004F84 (PmGivePartition.c)
 *     PmQueryDepends @ 0x1C0009A98 (PmQueryDepends.c)
 *     PmQueryVeto @ 0x1C0009E50 (PmQueryVeto.c)
 *     PmSplitAndRedirect @ 0x1C0009FFC (PmSplitAndRedirect.c)
 *     PmTakePartition @ 0x1C000A45C (PmTakePartition.c)
 *     PmDeletePartition @ 0x1C000AED4 (PmDeletePartition.c)
 *     PmPowerChanged @ 0x1C0017504 (PmPowerChanged.c)
 *     PmGiveDisk @ 0x1C00192EC (PmGiveDisk.c)
 *     PmPartitionChanged @ 0x1C001E648 (PmPartitionChanged.c)
 *     PmTakeDisk @ 0x1C001E6E8 (PmTakeDisk.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rbx
  int v3; // esi
  char v4; // r14
  KIRQL v5; // al
  int v6; // r10d
  int v7; // r15d
  KIRQL v8; // di
  _QWORD *i; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  __int64 *v15; // rcx
  _QWORD *v16; // rdx
  __int64 ***v17; // rax
  _QWORD *v18; // rdx
  __int64 ***v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 *v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rdx
  __int64 ***v26; // rax
  _QWORD *v27; // rdx
  __int64 ***v28; // rax
  int v29; // eax
  __int64 v30; // r8
  _QWORD *v31; // rdx
  int v32; // eax
  _QWORD *v33; // rdx
  __int64 ***v34; // rax
  __int64 *v35; // rcx
  __int64 *v36; // rdi
  _QWORD *v37; // rcx
  __int64 ***v38; // rax
  __int64 *v39; // rcx
  __int64 *v40; // rax
  __int64 *v41; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v42; // [rsp+38h] [rbp-48h]
  __int64 *v43; // [rsp+40h] [rbp-40h] BYREF
  __int64 **v44; // [rsp+48h] [rbp-38h]
  __int64 *v45; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v46; // [rsp+58h] [rbp-28h]
  __int64 *v47; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v48; // [rsp+68h] [rbp-18h]
  __int64 *v49; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v50; // [rsp+78h] [rbp-8h]

  v2 = DeviceObject[8];
  v44 = &v43;
  v3 = 0;
  v4 = 0;
  v43 = (__int64 *)&v43;
  v48 = &v47;
  v47 = (__int64 *)&v47;
  v50 = &v49;
  v49 = (__int64 *)&v49;
  v46 = &v45;
  v45 = (__int64 *)&v45;
  v42 = &v41;
  v41 = (__int64 *)&v41;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 104));
    v6 = 0;
    v7 = 0;
    v8 = v5;
    if ( (*(_DWORD *)(v2 + 240) & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 632); i != (_QWORD *)(v2 + 632); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v10 = *(_DWORD *)(v2 + 240);
        if ( (v10 & 0x10) != 0 || (v11 = *((_DWORD *)i - 10), (v11 & 4) != 0) )
        {
          *((_DWORD *)i - 10) |= 8u;
          v30 = *i;
          v31 = (_QWORD *)i[1];
          if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v31 != i )
            __fastfail(3u);
          *v31 = v30;
          *(_QWORD *)(v30 + 8) = v31;
          v32 = *((_DWORD *)i - 10);
          if ( (v32 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v32 & 0xFFFFFFFD;
            ++v3;
          }
          v33 = v42;
          v34 = (__int64 ***)(i - 3);
          if ( *v42 != (__int64 *)&v41 )
            __fastfail(3u);
          v34[1] = v42;
          *v34 = &v41;
          *v33 = v34;
          v42 = (__int64 **)(i - 3);
        }
        else if ( (v10 & 8) != 0 || (v10 & 0x200) != 0 || (v11 & 0x80u) != 0 )
        {
          if ( *(i - 4) )
          {
            v27 = v42;
            v28 = (__int64 ***)(i - 3);
            if ( *v42 != (__int64 *)&v41 )
              __fastfail(3u);
            v28[1] = v42;
            *v28 = &v41;
            *v27 = v28;
            v42 = (__int64 **)(i - 3);
          }
          *((_DWORD *)i - 10) &= 0xFFFFFF7E;
          v29 = *((_DWORD *)i - 10);
          if ( (v29 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v29 & 0xFFFFFFFD;
            ++v3;
          }
        }
        else if ( (v10 & 0x1E0) != 0 )
        {
          if ( *(i - 4) || (v24 = *(i - 6)) != 0 && *(_QWORD *)(v24 + 56) )
          {
            v16 = v44;
            v17 = (__int64 ***)(i - 3);
            if ( *v44 != (__int64 *)&v43 )
              __fastfail(3u);
            v17[1] = v44;
            *v17 = &v43;
            *v16 = v17;
            v44 = (__int64 **)(i - 3);
          }
        }
        else
        {
          v12 = *(_DWORD *)(i - 5) & 0x10;
          if ( (v11 & 0x10) != 0 )
          {
            if ( *(i - 4) )
            {
              v25 = v46;
              v26 = (__int64 ***)(i - 3);
              if ( *v46 != (__int64 *)&v45 )
                __fastfail(3u);
              v26[1] = v46;
              *v26 = &v45;
              *v25 = v26;
              v46 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v12;
            *((_DWORD *)i - 10) &= ~v12;
            v6 |= v12;
          }
          else if ( (v11 & 1) == 0 && (v11 & 0x20) == 0 )
          {
            v18 = v48;
            v19 = (__int64 ***)(i - 3);
            if ( *v48 != (__int64 *)&v47 )
              __fastfail(3u);
            v19[1] = v48;
            *v19 = &v47;
            *v18 = v19;
            v48 = (__int64 **)(i - 3);
            *((_DWORD *)i - 10) |= 2u;
            ++*(_DWORD *)(v2 + 616);
            *((_DWORD *)i - 10) |= 1u;
          }
        }
      }
      v13 = *(_DWORD *)(v2 + 240);
      if ( (v13 & 0x10) != 0 || (v13 & 0x200) != 0 )
      {
        if ( (v13 & 4) != 0 )
        {
          v7 = 16;
          *(_DWORD *)(v2 + 240) = v13 & 0xFFFFFFFB;
        }
      }
      else if ( (v13 & 4) == 0 )
      {
        v7 = 4;
        *(_DWORD *)(v2 + 240) = v13 | 4;
        ++*(_DWORD *)(v2 + 616);
        ++v3;
      }
    }
    v14 = *(_DWORD *)(v2 + 240) & 0x3E0;
    if ( v14 )
    {
      *(_DWORD *)(v2 + 240) &= ~v14;
      v7 |= v14;
    }
    if ( v43 == (__int64 *)&v43
      && !v7
      && v47 == (__int64 *)&v47
      && !v6
      && v45 == (__int64 *)&v45
      && v41 == (__int64 *)&v41 )
    {
      *(_BYTE *)(v2 + 552) = 0;
      KeSetEvent((PRKEVENT)(v2 + 560), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 104), v8);
    KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v20 = v41;
      if ( v41 == (__int64 *)&v41 )
        break;
      v35 = (__int64 *)*v41;
      if ( (__int64 **)v41[1] != &v41 || (__int64 *)v35[1] != v41 )
        __fastfail(3u);
      v41 = (__int64 *)*v41;
      v35[1] = (__int64)&v41;
      v36 = v20 - 8;
      PmTakePartition(v2, v20 - 8, ((unsigned __int8)v7 >> 4) & 1);
      if ( (v36[6] & 8) != 0 )
      {
        v37 = v50;
        v38 = (__int64 ***)(v36 + 8);
        if ( *v50 != (__int64 *)&v49 )
          __fastfail(3u);
        v36[9] = (__int64)v50;
        *v38 = &v49;
        *v37 = v38;
        v50 = (__int64 **)(v36 + 8);
      }
    }
    if ( (v7 & 0x10) != 0 )
      PmTakeDisk(v2);
    if ( (v7 & 0x40) != 0 )
      PmQueryDepends(v2, &v43);
    if ( (v7 & 0x80u) != 0 )
      PmPowerChanged(v2, &v43);
    if ( (v7 & 0x20) != 0 )
      PmSplitAndRedirect(v2, &v43);
    if ( (v7 & 0x100) != 0 )
      PmQueryVeto(v2, &v43);
    while ( v43 != (__int64 *)&v43 )
    {
      v21 = (__int64 *)*v43;
      if ( (__int64 **)v43[1] != &v43 || (__int64 *)v21[1] != v43 )
        __fastfail(3u);
      v43 = (__int64 *)*v43;
      v21[1] = (__int64)&v43;
    }
    while ( 1 )
    {
      v22 = v45;
      if ( v45 == (__int64 *)&v45 )
        break;
      v39 = (__int64 *)*v45;
      if ( (__int64 **)v45[1] != &v45 || (__int64 *)v39[1] != v45 )
        __fastfail(3u);
      v45 = (__int64 *)*v45;
      v39[1] = (__int64)&v45;
      if ( (v22[2] & 0x10) != 0 )
        PmPartitionChanged(v2, v22 - 8);
    }
    if ( (v7 & 4) != 0 )
      PmGiveDisk(v2);
    while ( v47 != (__int64 *)&v47 )
    {
      v23 = (__int64 *)*v47;
      if ( (__int64 **)v47[1] != &v47 || (__int64 *)v23[1] != v47 )
        __fastfail(3u);
      v47 = (__int64 *)*v47;
      v23[1] = (__int64)&v47;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2);
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v15 = v49;
    if ( v49 == (__int64 *)&v49 )
      break;
    v40 = (__int64 *)*v49;
    if ( (__int64 **)v49[1] != &v49 || (__int64 *)v40[1] != v49 )
      __fastfail(3u);
    v49 = (__int64 *)*v49;
    v40[1] = (__int64)&v49;
    PmDeletePartition(v15 - 8);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), *(PVOID *)(v2 + 584), 0x20u);
}
