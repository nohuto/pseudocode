/*
 * XREFs of PmNotificationWorkItem @ 0x1C00037D0
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0003C70 (PmDecrementPendingPartitionsCount.c)
 *     PmGivePartition @ 0x1C00060D8 (PmGivePartition.c)
 *     PmQueryDepends @ 0x1C000BBD4 (PmQueryDepends.c)
 *     PmQueryVeto @ 0x1C000BFA0 (PmQueryVeto.c)
 *     PmSplitAndRedirect @ 0x1C000C150 (PmSplitAndRedirect.c)
 *     PmTakePartition @ 0x1C000C5C4 (PmTakePartition.c)
 *     PmDeletePartition @ 0x1C000D158 (PmDeletePartition.c)
 *     PmPowerChanged @ 0x1C001977C (PmPowerChanged.c)
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 *     PmGiveDisk @ 0x1C001CA24 (PmGiveDisk.c)
 *     PmPartitionChanged @ 0x1C001F73C (PmPartitionChanged.c)
 *     PmTakeDisk @ 0x1C00238A4 (PmTakeDisk.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rbx
  int v3; // esi
  char v4; // r15
  char v5; // r14
  KIRQL v6; // al
  int v7; // r10d
  int v8; // r12d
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
  _QWORD *v38; // rcx
  __int64 ***v39; // rax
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
  KIRQL v51; // [rsp+B0h] [rbp+30h]

  v2 = DeviceObject[8];
  v44 = &v43;
  v3 = 0;
  v4 = 0;
  v43 = (__int64 *)&v43;
  v5 = 0;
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
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 104));
    v7 = 0;
    v8 = 0;
    v51 = v6;
    if ( (*(_DWORD *)(v2 + 480) & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 872); i != (_QWORD *)(v2 + 872); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v10 = *(_DWORD *)(v2 + 480);
        if ( (v10 & 0x10) != 0 || (v11 = *((_DWORD *)i - 10), (v11 & 4) != 0) )
        {
          *(_DWORD *)(v2 + 480) = v10 | 0x400;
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
          v34 = v42;
          v35 = (__int64 ***)(i - 3);
          if ( *v42 != (__int64 *)&v41 )
            __fastfail(3u);
          v35[1] = v42;
          *v35 = &v41;
          *v34 = v35;
          v42 = (__int64 **)(i - 3);
        }
        else if ( (v10 & 8) != 0 || (v10 & 0x200) != 0 || (v11 & 0x80u) != 0 )
        {
          if ( *(i - 4) )
          {
            v28 = v42;
            v29 = (__int64 ***)(i - 3);
            if ( *v42 != (__int64 *)&v41 )
              __fastfail(3u);
            v29[1] = v42;
            *v29 = &v41;
            *v28 = v29;
            v42 = (__int64 **)(i - 3);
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
            v21 = v44;
            v22 = (__int64 ***)(i - 3);
            if ( *v44 != (__int64 *)&v43 )
              __fastfail(3u);
            v22[1] = v44;
            *v22 = &v43;
            *v21 = v22;
            v44 = (__int64 **)(i - 3);
          }
        }
        else
        {
          v12 = *(_DWORD *)(i - 5) & 0x10;
          if ( (v11 & 0x10) != 0 )
          {
            *(_DWORD *)(v2 + 480) = v10 | 0x400;
            if ( *(i - 4) )
            {
              v24 = v46;
              v25 = (__int64 ***)(i - 3);
              if ( *v46 != (__int64 *)&v45 )
                __fastfail(3u);
              v25[1] = v46;
              *v25 = &v45;
              *v24 = v25;
              v46 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v12;
            *((_DWORD *)i - 10) &= ~v12;
            v7 |= v12;
          }
          else if ( (v11 & 1) == 0 && (v11 & 0x20) == 0 )
          {
            *(_DWORD *)(v2 + 480) = v10 | 0x400;
            v19 = (__int64 ***)(i - 3);
            v20 = v48;
            if ( *v48 != (__int64 *)&v47 )
              __fastfail(3u);
            v19[1] = v48;
            *v19 = &v47;
            *v20 = v19;
            v48 = (__int64 **)(i - 3);
            *((_DWORD *)i - 10) |= 2u;
            ++*(_DWORD *)(v2 + 856);
            *((_DWORD *)i - 10) |= 1u;
          }
        }
      }
      v13 = *(_DWORD *)(v2 + 480);
      if ( (v13 & 0x10) != 0 || (v13 & 0x200) != 0 )
      {
        if ( (v13 & 4) != 0 )
        {
          v8 = 16;
          *(_DWORD *)(v2 + 480) = v13 & 0xFFFFFFFB;
        }
      }
      else if ( (v13 & 4) == 0 )
      {
        v8 = 4;
        *(_DWORD *)(v2 + 480) = v13 | 4;
        ++*(_DWORD *)(v2 + 856);
        ++v3;
      }
    }
    v14 = *(_DWORD *)(v2 + 480) & 0x7E0;
    if ( v14 )
    {
      *(_DWORD *)(v2 + 480) &= ~v14;
      v8 |= v14;
    }
    if ( v43 == (__int64 *)&v43
      && !v8
      && v47 == (__int64 *)&v47
      && !v7
      && v45 == (__int64 *)&v45
      && v41 == (__int64 *)&v41 )
    {
      *(_BYTE *)(v2 + 792) = 0;
      KeSetEvent((PRKEVENT)(v2 + 800), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 104), v51);
    KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v16 = v41;
      if ( v41 == (__int64 *)&v41 )
        break;
      v36 = (__int64 *)*v41;
      if ( (__int64 **)v41[1] != &v41 || (__int64 *)v36[1] != v41 )
        __fastfail(3u);
      v41 = (__int64 *)*v41;
      v36[1] = (__int64)&v41;
      v37 = v16 - 8;
      PmTakePartition(v2, v16 - 8, ((unsigned __int8)v8 >> 4) & 1);
      if ( (v37[6] & 8) != 0 )
      {
        v38 = v50;
        v39 = (__int64 ***)(v37 + 8);
        if ( *v50 != (__int64 *)&v49 )
          __fastfail(3u);
        v37[9] = (__int64)v50;
        *v39 = &v49;
        *v38 = v39;
        v50 = (__int64 **)(v37 + 8);
      }
    }
    if ( (v8 & 0x10) != 0 )
      PmTakeDisk(v2);
    if ( (v8 & 0x40) != 0 )
      PmQueryDepends(v2, &v43);
    if ( (v8 & 0x80u) != 0 )
      PmPowerChanged(v2, &v43);
    if ( (v8 & 0x20) != 0 )
      PmSplitAndRedirect(v2, &v43);
    if ( (v8 & 0x100) != 0 )
      PmQueryVeto(v2, &v43);
    if ( (v8 & 0x400) != 0 )
      v5 = 1;
    while ( v43 != (__int64 *)&v43 )
    {
      v23 = (__int64 *)*v43;
      if ( (__int64 **)v43[1] != &v43 || (__int64 *)v23[1] != v43 )
        __fastfail(3u);
      v43 = (__int64 *)*v43;
      v23[1] = (__int64)&v43;
    }
    while ( 1 )
    {
      v17 = v45;
      if ( v45 == (__int64 *)&v45 )
        break;
      v26 = (__int64 *)*v45;
      if ( (__int64 **)v45[1] != &v45 || (__int64 *)v26[1] != v45 )
        __fastfail(3u);
      v45 = (__int64 *)*v45;
      v26[1] = (__int64)&v45;
      if ( (v17[2] & 0x10) != 0 )
        PmPartitionChanged(v2, v17 - 8);
    }
    if ( (v8 & 4) != 0 )
      PmGiveDisk(v2);
    while ( v47 != (__int64 *)&v47 )
    {
      v18 = (__int64 *)*v47;
      if ( (__int64 **)v47[1] != &v47 || (__int64 *)v18[1] != v47 )
        __fastfail(3u);
      v47 = (__int64 *)*v47;
      v18[1] = (__int64)&v47;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2);
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  if ( v5 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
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
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), *(PVOID *)(v2 + 824), 0x20u);
}
