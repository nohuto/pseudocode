/*
 * XREFs of PartitionIo @ 0x1C0001C40
 * Callers:
 *     PartitionWrite @ 0x1C0001810 (PartitionWrite.c)
 *     PmGlobalDispatch @ 0x1C0001840 (PmGlobalDispatch.c)
 * Callees:
 *     PartitionOverlapCount @ 0x1C0001FF0 (PartitionOverlapCount.c)
 *     PcEnumerateOverlaps @ 0x1C0003540 (PcEnumerateOverlaps.c)
 *     EvaluateCurrentState @ 0x1C0007E48 (EvaluateCurrentState.c)
 */

__int64 __fastcall PartitionIo(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rbp
  unsigned int v4; // r14d
  int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 **v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx
  _IRP *v14; // rbp
  struct _MDL *v15; // rcx
  int v16; // ecx
  _QWORD *v17; // r15
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // r8
  _QWORD *v21; // rax
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r12
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  int v28; // ecx
  __int64 *v29; // rdx
  __int64 v30; // rax
  _IRP *v31; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int64 v34; // [rsp+48h] [rbp-50h] BYREF
  __int64 v35; // [rsp+50h] [rbp-48h]
  __int64 v36; // [rsp+58h] [rbp-40h]
  unsigned __int64 v37; // [rsp+60h] [rbp-38h]
  __int64 v38; // [rsp+A0h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v6 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = v3;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      v7 = (_QWORD *)(a2 + 168);
      v8 = *(_QWORD **)(v2 + 384);
      if ( *v8 != v2 + 376 )
        __fastfail(3u);
      *v7 = v2 + 376;
      v6 = 259;
      *(_QWORD *)(a2 + 176) = v8;
      *v8 = v7;
      *(_QWORD *)(v2 + 384) = v7;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v6 )
  {
    v9 = (__int64 **)(a2 + 168);
    *(_QWORD *)(a2 + 176) = a2 + 168;
    *(_QWORD *)(a2 + 168) = a2 + 168;
    v10 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
    *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
    *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
    *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
    *(_BYTE *)(v10 - 69) = 0;
    v11 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v11 - 16) = PartitionIoCompletion;
    *(_QWORD *)(v11 - 8) = 0LL;
    *(_BYTE *)(v11 - 69) = -32;
    if ( (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
    {
      v6 = -1073741810;
LABEL_10:
      while ( *v9 != (__int64 *)v9 )
      {
        v12 = *v9;
        v13 = **v9;
        if ( (__int64 **)(*v9)[1] != v9 || *(__int64 **)(v13 + 8) != v12 )
          __fastfail(3u);
        *v9 = (__int64 *)v13;
        v14 = (_IRP *)(v12 - 21);
        *(_QWORD *)(v13 + 8) = v9;
        v15 = (struct _MDL *)*(v12 - 20);
        if ( v15 )
          IoFreeMdl(v15);
        IoFreeIrp(v14);
      }
      --*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) -= 72LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = v6;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v6;
    }
    v16 = v36;
    v34 = v2;
    v35 = a2;
    v17 = *(_QWORD **)(v2 + 256);
    v18 = *(unsigned int *)(v3 + 8);
    v19 = *(_QWORD *)(v3 + 24);
    if ( v17 != (_QWORD *)(v2 + 256) )
    {
      while ( 1 )
      {
        v20 = v17[2];
        v21 = v17;
        v17 = (_QWORD *)*v17;
        if ( v20 > v19 )
          break;
        if ( !v18 )
          goto LABEL_30;
        v22 = v21[4];
        if ( v19 - v20 < v22 )
        {
          v23 = v22 - (v19 - v20);
          v24 = v18;
          if ( v23 < v18 )
            v24 = v23;
          if ( !v16 )
            v37 = v19 + v21[3] - v20;
          v25 = EvaluateCurrentState(&g_Feature_826691899_63442834_FeatureDescriptorDetails);
          v16 = v36;
          if ( v25 && (_DWORD)v36 == -1 )
          {
            v6 = -1073741811;
            goto LABEL_31;
          }
          v16 = v36 + 1;
          LODWORD(v36) = v36 + 1;
          v19 += v24;
          v18 -= v24;
          if ( !v18 )
            goto LABEL_30;
        }
        if ( v17 == (_QWORD *)(v2 + 256) )
          goto LABEL_28;
      }
      if ( v20 - v19 < v18 )
      {
        v6 = -1073741811;
        goto LABEL_10;
      }
    }
LABEL_28:
    if ( !v18 || (v26 = PartitionOverlapCount(3, 0, v18, v19, (__int64)&v34), v16 = v36, v6 = v26, v26 >= 0) )
LABEL_30:
      v6 = 0;
LABEL_31:
    if ( v6 < 0 )
      goto LABEL_10;
    if ( v16 == 1 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 184) - 48LL) = v37;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
    }
    v6 = PcEnumerateOverlaps(
           (int)v2 + 256,
           *(_QWORD *)(v38 + 24),
           *(_DWORD *)(v38 + 8),
           (unsigned int)&PartitionOverlapIo,
           (__int64)&v34);
    if ( v6 < 0 )
      goto LABEL_10;
    *(_QWORD *)(a2 + 184) -= 72LL;
    --*(_BYTE *)(a2 + 67);
    v27 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = 0;
    *(_BYTE *)(v27 + 3) |= 1u;
    v28 = v36;
    *(_QWORD *)(a2 + 120) = (int)v36;
    if ( v28 )
    {
      do
      {
        v29 = *v9;
        v30 = **v9;
        if ( (__int64 **)(*v9)[1] != v9 || *(__int64 **)(v30 + 8) != v29 )
          __fastfail(3u);
        *v9 = (__int64 *)v30;
        v31 = (_IRP *)(v29 - 21);
        *(_QWORD *)(v30 + 8) = v9;
        *((_QWORD *)v31 + 22) = (char *)v31 + 168;
        *((_QWORD *)v31 + 21) = (char *)v31 + 168;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v31);
        ++v4;
      }
      while ( v4 < (unsigned int)v36 );
    }
    return 259;
  }
  return (unsigned int)v6;
}
