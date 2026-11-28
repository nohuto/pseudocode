/*
 * XREFs of PmNotificationWorkItem @ 0x1C0001B10
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0001F70 (PmDecrementPendingPartitionsCount.c)
 *     PmGivePartition @ 0x1C00044C0 (PmGivePartition.c)
 *     PmQueryDepends @ 0x1C00090CC (PmQueryDepends.c)
 *     PmQueryVeto @ 0x1C0009484 (PmQueryVeto.c)
 *     PmSplitAndRedirect @ 0x1C0009630 (PmSplitAndRedirect.c)
 *     PmTakePartition @ 0x1C0009A90 (PmTakePartition.c)
 *     PmDeletePartition @ 0x1C000A5AC (PmDeletePartition.c)
 *     PmPowerChanged @ 0x1C0014994 (PmPowerChanged.c)
 *     PmGiveDisk @ 0x1C00163D8 (PmGiveDisk.c)
 *     PmPartitionChanged @ 0x1C0018108 (PmPartitionChanged.c)
 *     PmTakeDisk @ 0x1C001BDA4 (PmTakeDisk.c)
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
  int v11; // r8d
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 ***v19; // rdx
  __int64 ***v20; // rax
  __int64 ***v21; // rdx
  __int64 ***v22; // rax
  __int64 *v23; // rcx
  __int64 ***v24; // r8
  __int64 ***v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  __int64 ***v28; // rdx
  __int64 ***v29; // rax
  int v30; // eax
  __int64 v31; // r8
  _QWORD *v32; // rdx
  int v33; // eax
  __int64 ***v34; // rdx
  __int64 ***v35; // rax
  __int64 *v36; // rcx
  __int64 *v37; // rdi
  __int64 ***v38; // rcx
  __int64 *v39; // rax
  __int64 *v40; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v41; // [rsp+38h] [rbp-48h]
  __int64 *v42; // [rsp+40h] [rbp-40h] BYREF
  __int64 **v43; // [rsp+48h] [rbp-38h]
  __int64 *v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v45; // [rsp+58h] [rbp-28h]
  __int64 *v46; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v47; // [rsp+68h] [rbp-18h]
  __int64 *v48; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v49; // [rsp+78h] [rbp-8h]

  v2 = DeviceObject[8];
  v43 = &v42;
  v3 = 0;
  v4 = 0;
  v42 = (__int64 *)&v42;
  v47 = &v46;
  v46 = (__int64 *)&v46;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  v45 = &v44;
  v44 = (__int64 *)&v44;
  v41 = &v40;
  v40 = (__int64 *)&v40;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 104));
    v6 = 0;
    v7 = 0;
    v8 = v5;
    if ( (*(_DWORD *)(v2 + 160) & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 584); i != (_QWORD *)(v2 + 584); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v10 = *(_DWORD *)(v2 + 160);
        if ( (v10 & 0x10) != 0 || (v11 = *((_DWORD *)i - 10), (v11 & 4) != 0) )
        {
          *((_DWORD *)i - 10) |= 8u;
          v31 = *i;
          v32 = (_QWORD *)i[1];
          if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v32 != i )
            __fastfail(3u);
          *v32 = v31;
          *(_QWORD *)(v31 + 8) = v32;
          v33 = *((_DWORD *)i - 10);
          if ( (v33 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v33 & 0xFFFFFFFD;
            ++v3;
          }
          v34 = (__int64 ***)v41;
          v35 = (__int64 ***)(i - 3);
          v35[1] = v41;
          *v35 = &v40;
          if ( *v34 != &v40 )
            __fastfail(3u);
          *v34 = (__int64 **)v35;
          v41 = (__int64 **)(i - 3);
        }
        else if ( (v10 & 8) != 0 || (v10 & 0x200) != 0 )
        {
          if ( *(i - 4) )
          {
            v28 = (__int64 ***)v41;
            v29 = (__int64 ***)(i - 3);
            v29[1] = v41;
            *v29 = &v40;
            if ( *v28 != &v40 )
              __fastfail(3u);
            *v28 = (__int64 **)v29;
            v41 = (__int64 **)(i - 3);
          }
          *((_DWORD *)i - 10) &= ~1u;
          v30 = *((_DWORD *)i - 10);
          if ( (v30 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v30 & 0xFFFFFFFD;
            ++v3;
          }
        }
        else if ( (v10 & 0x1E0) != 0 )
        {
          if ( *(i - 4) || (v27 = *(i - 6)) != 0 && *(_QWORD *)(v27 + 56) )
          {
            v21 = (__int64 ***)v43;
            v22 = (__int64 ***)(i - 3);
            v22[1] = v43;
            *v22 = &v42;
            if ( *v21 != &v42 )
              __fastfail(3u);
            *v21 = (__int64 **)v22;
            v43 = (__int64 **)(i - 3);
          }
        }
        else
        {
          v12 = *(_DWORD *)(i - 5) & 0x10;
          if ( (v11 & 0x10) != 0 )
          {
            if ( *(i - 4) )
            {
              v24 = (__int64 ***)v45;
              v25 = (__int64 ***)(i - 3);
              v25[1] = v45;
              *v25 = &v44;
              if ( *v24 != &v44 )
                __fastfail(3u);
              *v24 = (__int64 **)v25;
              v45 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v12;
            *((_DWORD *)i - 10) &= ~v12;
            v6 |= v12;
          }
          else if ( (v11 & 1) == 0 && (v11 & 0x20) == 0 )
          {
            v19 = (__int64 ***)v47;
            v20 = (__int64 ***)(i - 3);
            v20[1] = v47;
            *v20 = &v46;
            if ( *v19 != &v46 )
              __fastfail(3u);
            *v19 = (__int64 **)v20;
            v47 = (__int64 **)(i - 3);
            *((_DWORD *)i - 10) |= 2u;
            ++*(_DWORD *)(v2 + 568);
            *((_DWORD *)i - 10) |= 1u;
          }
        }
      }
      v13 = *(_DWORD *)(v2 + 160);
      if ( (v13 & 0x10) != 0 || (v13 & 0x200) != 0 )
      {
        if ( (v13 & 4) != 0 )
        {
          v7 = 16;
          *(_DWORD *)(v2 + 160) = v13 & 0xFFFFFFFB;
        }
      }
      else if ( (v13 & 4) == 0 )
      {
        v7 = 4;
        *(_DWORD *)(v2 + 160) = v13 | 4;
        ++*(_DWORD *)(v2 + 568);
        ++v3;
      }
    }
    v14 = *(_DWORD *)(v2 + 160) & 0x3E0;
    if ( v14 )
    {
      *(_DWORD *)(v2 + 160) &= ~v14;
      v7 |= v14;
    }
    if ( v42 == (__int64 *)&v42
      && !v7
      && v46 == (__int64 *)&v46
      && !v6
      && v44 == (__int64 *)&v44
      && v40 == (__int64 *)&v40 )
    {
      *(_BYTE *)(v2 + 504) = 0;
      KeSetEvent((PRKEVENT)(v2 + 512), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 104), v8);
    KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v16 = v40;
      if ( v40 == (__int64 *)&v40 )
        break;
      v36 = (__int64 *)*v40;
      if ( (__int64 **)v40[1] != &v40 || (__int64 *)v36[1] != v40 )
        __fastfail(3u);
      v40 = (__int64 *)*v40;
      v36[1] = (__int64)&v40;
      v37 = v16 - 8;
      PmTakePartition(v2, v16 - 8, ((unsigned __int8)v7 >> 4) & 1);
      if ( (v37[6] & 8) != 0 )
      {
        v38 = (__int64 ***)v49;
        v37[9] = (__int64)v49;
        v37[8] = (__int64)&v48;
        if ( *v38 != &v48 )
          __fastfail(3u);
        *v38 = (__int64 **)(v37 + 8);
        v49 = (__int64 **)(v37 + 8);
      }
    }
    if ( (v7 & 0x10) != 0 )
      PmTakeDisk(v2);
    if ( (v7 & 0x40) != 0 )
      PmQueryDepends(v2, &v42);
    if ( (v7 & 0x80u) != 0 )
      PmPowerChanged(v2, &v42);
    if ( (v7 & 0x20) != 0 )
      PmSplitAndRedirect(v2, &v42);
    if ( (v7 & 0x100) != 0 )
      PmQueryVeto(v2, &v42);
    while ( v42 != (__int64 *)&v42 )
    {
      v23 = (__int64 *)*v42;
      if ( (__int64 **)v42[1] != &v42 || (__int64 *)v23[1] != v42 )
        __fastfail(3u);
      v42 = (__int64 *)*v42;
      v23[1] = (__int64)&v42;
    }
    while ( 1 )
    {
      v17 = v44;
      if ( v44 == (__int64 *)&v44 )
        break;
      v26 = (__int64 *)*v44;
      if ( (__int64 **)v44[1] != &v44 || (__int64 *)v26[1] != v44 )
        __fastfail(3u);
      v44 = (__int64 *)*v44;
      v26[1] = (__int64)&v44;
      if ( (v17[2] & 0x10) != 0 )
        PmPartitionChanged(v2, v17 - 8);
    }
    if ( (v7 & 4) != 0 )
      PmGiveDisk(v2);
    while ( v46 != (__int64 *)&v46 )
    {
      v18 = (__int64 *)*v46;
      if ( (__int64 **)v46[1] != &v46 || (__int64 *)v18[1] != v46 )
        __fastfail(3u);
      v46 = (__int64 *)*v46;
      v18[1] = (__int64)&v46;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2);
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v15 = v48;
    if ( v48 == (__int64 *)&v48 )
      break;
    v39 = (__int64 *)*v48;
    if ( (__int64 **)v48[1] != &v48 || (__int64 *)v39[1] != v48 )
      __fastfail(3u);
    v48 = (__int64 *)*v48;
    v39[1] = (__int64)&v48;
    PmDeletePartition(v15 - 8);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), *(PVOID *)(v2 + 536), 0x20u);
}
