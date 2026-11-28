/*
 * XREFs of PartitionIo @ 0x1C00021A0
 * Callers:
 *     PartitionWrite @ 0x1C0001D40 (PartitionWrite.c)
 *     PmGlobalDispatch @ 0x1C0001D70 (PmGlobalDispatch.c)
 * Callees:
 *     PcEnumerateOverlaps @ 0x1C0002DF0 (PcEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  unsigned int v4; // r15d
  int v6; // ebx
  __int64 **v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r8d
  _QWORD *v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rbx
  _QWORD *v15; // r11
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rcx
  _IRP *v23; // rsi
  struct _MDL *v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  __int64 *v27; // rdx
  __int64 v28; // rax
  _IRP *v29; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v31; // [rsp+48h] [rbp-40h] BYREF
  __int64 v32; // [rsp+50h] [rbp-38h]
  __int64 v33; // [rsp+58h] [rbp-30h]
  unsigned __int64 v34; // [rsp+60h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v6 = 0;
  v33 = 0LL;
  v34 = 0LL;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 344)) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      v19 = (_QWORD *)(a2 + 168);
      v20 = *(_QWORD **)(v2 + 384);
      if ( *v20 != v2 + 376 )
        __fastfail(3u);
      *v19 = v2 + 376;
      v6 = 259;
      *(_QWORD *)(a2 + 176) = v20;
      *v20 = v19;
      *(_QWORD *)(v2 + 384) = v19;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v6 )
  {
    v7 = (__int64 **)(a2 + 168);
    *(_QWORD *)(a2 + 176) = a2 + 168;
    *(_QWORD *)(a2 + 168) = a2 + 168;
    v8 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    v9 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v9 - 16) = PartitionIoCompletion;
    *(_QWORD *)(v9 - 8) = 0LL;
    *(_BYTE *)(v9 - 69) = -32;
    if ( (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
    {
      v6 = -1073741810;
    }
    else
    {
      v10 = v33;
      v31 = v2;
      v32 = a2;
      v11 = *(_QWORD **)(v2 + 256);
      v12 = *(unsigned int *)(v3 + 8);
      v13 = *(_QWORD *)(v3 + 24);
      if ( v11 == (_QWORD *)(v2 + 256) )
        goto LABEL_25;
      while ( 1 )
      {
        v14 = v11[2];
        v15 = v11;
        v11 = (_QWORD *)*v11;
        if ( v14 > v13 )
          break;
        if ( !v12 )
          goto LABEL_13;
        v16 = v15[4];
        if ( v13 - v14 < v16 )
        {
          v17 = v16 - (v13 - v14);
          if ( v17 >= v12 )
            v17 = v12;
          if ( !v10 )
            v34 = v13 + v15[3] - v14;
          LODWORD(v33) = ++v10;
          v13 += v17;
          v12 -= v17;
          if ( !v12 )
            goto LABEL_13;
        }
        if ( v11 == (_QWORD *)(v2 + 256) )
          goto LABEL_25;
      }
      if ( v14 - v13 >= v12 )
      {
LABEL_25:
        if ( !v12 )
        {
LABEL_13:
          if ( v10 == 1 )
          {
            *(_QWORD *)(*(_QWORD *)(a2 + 184) - 48LL) = v34;
            return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
          }
          v6 = PcEnumerateOverlaps(
                 (int)v2 + 256,
                 *(_QWORD *)(v3 + 24),
                 *(_DWORD *)(v3 + 8),
                 (unsigned int)&PartitionOverlapIo,
                 (__int64)&v31);
          if ( v6 >= 0 )
          {
            *(_QWORD *)(a2 + 184) -= 72LL;
            --*(_BYTE *)(a2 + 67);
            v25 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_DWORD *)(a2 + 48) = 0;
            *(_BYTE *)(v25 + 3) |= 1u;
            v26 = v33;
            *(_QWORD *)(a2 + 120) = (int)v33;
            if ( v26 )
            {
              do
              {
                v27 = *v7;
                v28 = **v7;
                if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v28 + 8) != v27 )
                  __fastfail(3u);
                *v7 = (__int64 *)v28;
                v29 = (_IRP *)(v27 - 21);
                *(_QWORD *)(v28 + 8) = v7;
                *((_QWORD *)v29 + 22) = (char *)v29 + 168;
                *((_QWORD *)v29 + 21) = (char *)v29 + 168;
                IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v29);
                ++v4;
              }
              while ( v4 < (unsigned int)v33 );
            }
            return 259;
          }
          goto LABEL_27;
        }
      }
      v6 = -1073741811;
    }
LABEL_27:
    while ( *v7 != (__int64 *)v7 )
    {
      v21 = *v7;
      v22 = **v7;
      if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v22 + 8) != v21 )
        __fastfail(3u);
      *v7 = (__int64 *)v22;
      v23 = (_IRP *)(v21 - 21);
      *(_QWORD *)(v22 + 8) = v7;
      v24 = (struct _MDL *)*(v21 - 20);
      if ( v24 )
        IoFreeMdl(v24);
      IoFreeIrp(v23);
    }
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) -= 72LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = v6;
    IofCompleteRequest((PIRP)a2, 0);
  }
  return (unsigned int)v6;
}
