/*
 * XREFs of PartitionIo @ 0x1C0001030
 * Callers:
 *     PartitionWrite @ 0x1C0001000 (PartitionWrite.c)
 * Callees:
 *     PartitionOverlapCount @ 0x1C0001910 (PartitionOverlapCount.c)
 *     PcEnumerateOverlaps @ 0x1C0002500 (PcEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r14
  int v5; // ebx
  _QWORD **v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  _QWORD *v12; // r12
  _QWORD *v13; // r13
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  __int64 v19; // rax
  _QWORD *v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // r12d
  unsigned int v24; // ebx
  __int64 v25; // rax
  int v26; // ecx
  __int64 *v27; // rdx
  __int64 v28; // rax
  _IRP *v29; // rdx
  _QWORD **v30; // rax
  _QWORD *v31; // rdx
  _IRP *v32; // rsi
  struct _MDL *v33; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int64 v35; // [rsp+48h] [rbp-60h] BYREF
  __int64 v36; // [rsp+50h] [rbp-58h]
  __int64 v37; // [rsp+58h] [rbp-50h]
  __int64 v38; // [rsp+60h] [rbp-48h]
  __int64 v39; // [rsp+B0h] [rbp+8h]
  __int64 **v40; // [rsp+B8h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v35 = 0LL;
  v36 = 0LL;
  v5 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = v3;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      v19 = a2 + 168;
      v20 = *(_QWORD **)(v2 + 384);
      *(_QWORD *)(a2 + 168) = v2 + 376;
      *(_QWORD *)(a2 + 176) = v20;
      if ( *v20 != v2 + 376 )
        __fastfail(3u);
      *v20 = v19;
      v5 = 259;
      *(_QWORD *)(v2 + 384) = v19;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v5 )
    return (unsigned int)v5;
  v6 = (_QWORD **)(a2 + 168);
  *(_QWORD *)(a2 + 176) = a2 + 168;
  *(_QWORD *)(a2 + 168) = a2 + 168;
  v7 = *(_QWORD *)(a2 + 184);
  v40 = (__int64 **)(a2 + 168);
  *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
  *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
  *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
  *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
  *(_BYTE *)(v7 - 69) = 0;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v8 - 16) = PartitionIoCompletion;
  *(_QWORD *)(v8 - 8) = 0LL;
  *(_BYTE *)(v8 - 69) = -32;
  if ( (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
  {
    v5 = -1073741810;
    goto LABEL_42;
  }
  v35 = v2;
  v9 = (_QWORD *)(v2 + 256);
  v36 = a2;
  v10 = *(unsigned int *)(v3 + 8);
  v11 = *(_QWORD *)(v3 + 24);
  v12 = *(_QWORD **)(v2 + 256);
  if ( (_QWORD *)*v9 != v9 )
  {
    while ( 1 )
    {
      v13 = v12;
      v12 = (_QWORD *)*v12;
      v14 = v13[2];
      if ( v14 > v11 )
      {
        v21 = v14 - v11;
        if ( v21 >= v10 )
          goto LABEL_30;
        v22 = (unsigned int)v21;
        v5 = PartitionOverlapCount(1, 0, v21, v11, (__int64)&v35);
        if ( v5 < 0 )
          goto LABEL_15;
        v10 -= v22;
        v9 = (_QWORD *)(v2 + 256);
        v11 += v22;
      }
      if ( !v10 )
        goto LABEL_14;
      v15 = v13[2];
      if ( v15 > v11 )
        goto LABEL_13;
      v16 = v13[4];
      if ( v11 - v15 < v16 )
        break;
LABEL_29:
      if ( v12 == v9 )
        goto LABEL_30;
    }
    v17 = v16 - (v11 - v15);
    if ( v17 >= v10 )
      v17 = v10;
    v5 = PartitionOverlapCount(2, (_DWORD)v13, v17, v11, (__int64)&v35);
    if ( v5 < 0 )
      goto LABEL_15;
    v10 -= v17;
    v9 = (_QWORD *)(v2 + 256);
    v11 += v17;
LABEL_13:
    if ( !v10 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_30:
  if ( v10 )
  {
    v23 = v10;
    v5 = PartitionOverlapCount(3, 0, v10, v11, (__int64)&v35);
    if ( v5 < 0 )
      goto LABEL_15;
    LODWORD(v10) = 0;
    LODWORD(v11) = v23 + v11;
  }
LABEL_14:
  v5 = PartitionOverlapCount(4, 0, v10, v11, (__int64)&v35);
LABEL_15:
  if ( v5 < 0 )
    goto LABEL_51;
  if ( (_DWORD)v37 == 1 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 184) - 48LL) = v38;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  }
  v5 = PcEnumerateOverlaps(
         (int)v2 + 256,
         *(_QWORD *)(v39 + 24),
         *(_DWORD *)(v39 + 8),
         (unsigned int)&PartitionOverlapIo,
         (__int64)&v35);
  if ( v5 < 0 )
  {
LABEL_51:
    while ( 1 )
    {
      v6 = (_QWORD **)(a2 + 168);
LABEL_42:
      if ( *v6 == v6 )
        break;
      v30 = (_QWORD **)*v6;
      v31 = (_QWORD *)**v6;
      if ( (_QWORD **)(*v6)[1] != v6 || (_QWORD **)v31[1] != v30 )
        __fastfail(3u);
      *v6 = v31;
      v32 = (_IRP *)(v30 - 21);
      v31[1] = v6;
      v33 = (struct _MDL *)*(v30 - 20);
      if ( v33 )
        IoFreeMdl(v33);
      IoFreeIrp(v32);
    }
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) -= 72LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = v5;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    *(_QWORD *)(a2 + 184) -= 72LL;
    v24 = 0;
    v25 = *(_QWORD *)(a2 + 184);
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = 0;
    *(_BYTE *)(v25 + 3) |= 1u;
    v26 = v37;
    *(_QWORD *)(a2 + 120) = (int)v37;
    if ( v26 )
    {
      do
      {
        v27 = *v40;
        v28 = **v40;
        if ( (__int64 **)(*v40)[1] != v40 || *(__int64 **)(v28 + 8) != v27 )
          __fastfail(3u);
        *v40 = (__int64 *)v28;
        v29 = (_IRP *)(v27 - 21);
        *(_QWORD *)(v28 + 8) = v40;
        *((_QWORD *)v29 + 22) = (char *)v29 + 168;
        *((_QWORD *)v29 + 21) = (char *)v29 + 168;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v29);
        ++v24;
      }
      while ( v24 < (unsigned int)v37 );
    }
    return 259;
  }
  return (unsigned int)v5;
}
