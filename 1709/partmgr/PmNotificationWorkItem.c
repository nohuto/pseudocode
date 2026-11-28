/*
 * XREFs of PmNotificationWorkItem @ 0x1C0001C20
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C00020C0 (PmDecrementPendingPartitionsCount.c)
 *     PmGivePartition @ 0x1C0007210 (PmGivePartition.c)
 *     PmPartitionChanged @ 0x1C000941C (PmPartitionChanged.c)
 *     PmQueryDepends @ 0x1C000D0A8 (PmQueryDepends.c)
 *     PmQueryVeto @ 0x1C000D474 (PmQueryVeto.c)
 *     PmSplitAndRedirect @ 0x1C000D624 (PmSplitAndRedirect.c)
 *     PmTakePartition @ 0x1C000DA98 (PmTakePartition.c)
 *     PmDeletePartition @ 0x1C000E6B4 (PmDeletePartition.c)
 *     PmPowerChanged @ 0x1C001BC9C (PmPowerChanged.c)
 *     PmSendTelemetry @ 0x1C001CE8C (PmSendTelemetry.c)
 *     PmGiveDisk @ 0x1C001F04C (PmGiveDisk.c)
 *     PmTakeDisk @ 0x1C00252E8 (PmTakeDisk.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rbx
  int v3; // r14d
  char v4; // r15
  char v5; // si
  KIRQL v6; // al
  int v7; // r10d
  unsigned int v8; // r12d
  _QWORD *i; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 ***v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  __int64 ***v22; // rax
  __int64 *v23; // rcx
  _QWORD *v24; // rdx
  __int64 ***v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rdx
  __int64 ***v29; // rax
  int v30; // eax
  __int64 v31; // r8
  _QWORD *v32; // rdx
  int v33; // eax
  _QWORD *v34; // rdx
  __int64 ***v35; // rax
  __int64 *v36; // rcx
  __int64 *v37; // rdi
  __int64 v38; // r8
  _QWORD *v39; // rcx
  __int64 ***v40; // rax
  __int64 *v41; // rax
  __int64 *v42; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v43; // [rsp+38h] [rbp-48h]
  __int64 *v44; // [rsp+40h] [rbp-40h] BYREF
  __int64 **v45; // [rsp+48h] [rbp-38h]
  __int64 *v46; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v47; // [rsp+58h] [rbp-28h]
  __int64 *v48; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v49; // [rsp+68h] [rbp-18h]
  __int64 *v50; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v51; // [rsp+78h] [rbp-8h]
  KIRQL v52; // [rsp+B0h] [rbp+30h]

  v2 = DeviceObject[8];
  v45 = &v44;
  v3 = 0;
  v4 = 0;
  v44 = (__int64 *)&v44;
  v5 = 0;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  v51 = &v50;
  v50 = (__int64 *)&v50;
  v47 = &v46;
  v46 = (__int64 *)&v46;
  v43 = &v42;
  v42 = (__int64 *)&v42;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
    v7 = 0;
    v8 = 0;
    v52 = v6;
    if ( (*(_DWORD *)(v2 + 504) & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 896); i != (_QWORD *)(v2 + 896); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v10 = *(_DWORD *)(v2 + 504);
        if ( (v10 & 0x10) != 0 || (v11 = *((_DWORD *)i - 10), (v11 & 4) != 0) )
        {
          *(_DWORD *)(v2 + 504) = v10 | 0x400;
          *((_DWORD *)i - 10) |= 8u;
          v31 = *i;
          if ( *(_QWORD **)(*i + 8LL) != i || (v32 = (_QWORD *)i[1], (_QWORD *)*v32 != i) )
            __fastfail(3u);
          *v32 = v31;
          *(_QWORD *)(v31 + 8) = v32;
          v33 = *((_DWORD *)i - 10);
          if ( (v33 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v33 & 0xFFFFFFFD;
            ++v3;
          }
          v34 = v43;
          v35 = (__int64 ***)(i - 3);
          if ( *v43 != (__int64 *)&v42 )
            __fastfail(3u);
          v35[1] = v43;
          *v35 = &v42;
          *v34 = v35;
          v43 = (__int64 **)(i - 3);
        }
        else if ( (v10 & 8) != 0 || (v10 & 0x200) != 0 || (v11 & 0x80u) != 0 )
        {
          if ( *(i - 4) )
          {
            v28 = v43;
            v29 = (__int64 ***)(i - 3);
            if ( *v43 != (__int64 *)&v42 )
              __fastfail(3u);
            v29[1] = v43;
            *v29 = &v42;
            *v28 = v29;
            v43 = (__int64 **)(i - 3);
          }
          *((_DWORD *)i - 10) &= 0xFFFFFF7E;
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
            v24 = v45;
            v25 = (__int64 ***)(i - 3);
            if ( *v45 != (__int64 *)&v44 )
              __fastfail(3u);
            v25[1] = v45;
            *v25 = &v44;
            *v24 = v25;
            v45 = (__int64 **)(i - 3);
          }
        }
        else
        {
          v12 = *(_DWORD *)(i - 5) & 0x10;
          if ( (v11 & 0x10) != 0 )
          {
            *(_DWORD *)(v2 + 504) = v10 | 0x400;
            if ( *(i - 4) )
            {
              v21 = v47;
              v22 = (__int64 ***)(i - 3);
              if ( *v47 != (__int64 *)&v46 )
                __fastfail(3u);
              v22[1] = v47;
              *v22 = &v46;
              *v21 = v22;
              v47 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v12;
            *((_DWORD *)i - 10) &= ~v12;
            v7 |= v12;
          }
          else if ( (v11 & 1) == 0 && (v11 & 0x20) == 0 )
          {
            *(_DWORD *)(v2 + 504) = v10 | 0x400;
            v19 = (__int64 ***)(i - 3);
            v20 = v49;
            if ( *v49 != (__int64 *)&v48 )
              __fastfail(3u);
            v19[1] = v49;
            *v19 = &v48;
            *v20 = v19;
            v49 = (__int64 **)(i - 3);
            *((_DWORD *)i - 10) |= 2u;
            ++*(_DWORD *)(v2 + 880);
            *((_DWORD *)i - 10) |= 1u;
          }
        }
      }
      v13 = *(_DWORD *)(v2 + 504);
      if ( (v13 & 0x10) != 0 || (v13 & 0x200) != 0 )
      {
        if ( (v13 & 4) != 0 )
        {
          v8 = 16;
          *(_DWORD *)(v2 + 504) = v13 & 0xFFFFFFFB;
        }
      }
      else if ( (v13 & 4) == 0 )
      {
        v8 = 4;
        *(_DWORD *)(v2 + 504) = v13 | 4;
        ++*(_DWORD *)(v2 + 880);
        ++v3;
      }
    }
    v14 = *(_DWORD *)(v2 + 504) & 0x7E0;
    if ( v14 )
    {
      *(_DWORD *)(v2 + 504) &= ~v14;
      v8 |= v14;
    }
    if ( v44 == (__int64 *)&v44
      && !v8
      && v48 == (__int64 *)&v48
      && !v7
      && v46 == (__int64 *)&v46
      && v42 == (__int64 *)&v42 )
    {
      *(_BYTE *)(v2 + 816) = 0;
      KeSetEvent((PRKEVENT)(v2 + 824), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v52);
    KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v16 = v42;
      if ( v42 == (__int64 *)&v42 )
        break;
      if ( (__int64 **)v42[1] != &v42 || (v36 = (__int64 *)*v42, *(__int64 **)(*v42 + 8) != v42) )
        __fastfail(3u);
      v42 = (__int64 *)*v42;
      v36[1] = (__int64)&v42;
      v37 = v16 - 8;
      v38 = v8 >> 4;
      LOBYTE(v38) = (v8 & 0x10) != 0;
      PmTakePartition(v2, v16 - 8, v38);
      if ( (v37[6] & 8) != 0 )
      {
        v39 = v51;
        v40 = (__int64 ***)(v37 + 8);
        if ( *v51 != (__int64 *)&v50 )
          __fastfail(3u);
        v37[9] = (__int64)v51;
        *v40 = &v50;
        *v39 = v40;
        v51 = (__int64 **)(v37 + 8);
      }
    }
    if ( (v8 & 0x10) != 0 )
      PmTakeDisk(v2);
    if ( (v8 & 0x40) != 0 )
      PmQueryDepends(v2, &v44);
    if ( (v8 & 0x80u) != 0 )
      PmPowerChanged(v2, &v44);
    if ( (v8 & 0x20) != 0 )
      PmSplitAndRedirect(v2, &v44);
    if ( (v8 & 0x100) != 0 )
      PmQueryVeto(v2, &v44);
    if ( (v8 & 0x400) != 0 )
      v5 = 1;
    while ( v44 != (__int64 *)&v44 )
    {
      if ( (__int64 **)v44[1] != &v44 || (v26 = (__int64 *)*v44, *(__int64 **)(*v44 + 8) != v44) )
        __fastfail(3u);
      v44 = (__int64 *)*v44;
      v26[1] = (__int64)&v44;
    }
    while ( 1 )
    {
      v17 = v46;
      if ( v46 == (__int64 *)&v46 )
        break;
      if ( (__int64 **)v46[1] != &v46 || (v23 = (__int64 *)*v46, *(__int64 **)(*v46 + 8) != v46) )
        __fastfail(3u);
      v46 = (__int64 *)*v46;
      v23[1] = (__int64)&v46;
      if ( (v17[2] & 0x10) != 0 )
        PmPartitionChanged(v2, v17 - 8);
    }
    if ( (v8 & 4) != 0 )
      PmGiveDisk(v2);
    while ( v48 != (__int64 *)&v48 )
    {
      if ( (__int64 **)v48[1] != &v48 || (v18 = (__int64 *)*v48, *(__int64 **)(*v48 + 8) != v48) )
        __fastfail(3u);
      v48 = (__int64 *)*v48;
      v18[1] = (__int64)&v48;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2);
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  if ( v5 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v15 = v50;
    if ( v50 == (__int64 *)&v50 )
      break;
    if ( (__int64 **)v50[1] != &v50 || (v41 = (__int64 *)*v50, *(__int64 **)(*v50 + 8) != v50) )
      __fastfail(3u);
    v50 = (__int64 *)*v50;
    v41[1] = (__int64)&v50;
    PmDeletePartition(v15 - 8);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), *(PVOID *)(v2 + 848), 0x20u);
}
