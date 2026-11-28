/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C0196A50
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1C0196A30 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1C0196A40 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 a1, char a2)
{
  int v2; // r8d
  int v4; // r8d
  unsigned int v6; // r13d
  __int64 v7; // rsi
  int v8; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // r15d
  __int64 v11; // rsi
  unsigned int v12; // r12d
  __int64 v13; // rdi
  __int64 v14; // r15
  int v15; // ebx
  unsigned int v16; // ebx
  int v17; // eax
  _DWORD *PoolWithTagPriority; // rdi
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // r12
  int v22; // eax
  __int64 v23; // r10
  unsigned int v24; // r8d
  __int64 v25; // r9
  _DWORD *v26; // rcx
  bool v27; // cf
  unsigned __int64 v28; // rdx
  char v29; // al
  unsigned int v30; // r9d
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v33; // rcx
  char v34; // [rsp+40h] [rbp-28h] BYREF
  char v35; // [rsp+41h] [rbp-27h]
  unsigned int v36; // [rsp+44h] [rbp-24h]
  int v37; // [rsp+48h] [rbp-20h]
  unsigned int v38; // [rsp+4Ch] [rbp-1Ch] BYREF
  unsigned int v39; // [rsp+50h] [rbp-18h]
  int v40; // [rsp+54h] [rbp-14h]
  __int64 i; // [rsp+58h] [rbp-10h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+48h] BYREF
  char v43; // [rsp+B8h] [rbp+50h]
  unsigned int v44; // [rsp+C0h] [rbp+58h]
  int v45; // [rsp+C8h] [rbp+60h]

  v43 = a2;
  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
    return 3221225474LL;
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *(_DWORD *)(a1 + 88);
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( a2 )
  {
    v8 = -66846205;
    v9 = 64;
  }
  else
  {
    v8 = -66846204;
    v9 = 36;
  }
  v36 = v9;
  v45 = v8;
  v10 = 0;
  v11 = v7 + 544;
  v37 = 0;
  v39 = 0xFFFFFFEF / v9;
  v44 = 0;
  while ( 2 )
  {
    v12 = 0;
    RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
    v13 = *(_QWORD *)(v11 + 32);
    while ( v13 != v11 + 24 )
    {
      v14 = v13 - 16;
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 - 16 + 64), 1u) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
        KeLowerIrql(NewIrql);
        v35 = 0;
        v15 = FlpNdisRequestUnderReference(v13 - 16, 0, 0, v8, (__int64)&v34, 4, &v38);
        if ( v15 != -1073741789 )
        {
          if ( v15 >= 0 )
            v15 = -1073741823;
          goto LABEL_66;
        }
        if ( v38 < 0x10 || v35 != 1 )
        {
          v15 = -1073741262;
LABEL_66:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 64), 1u);
          return (unsigned int)v15;
        }
        v16 = v39;
        if ( (v38 - 16) / v36 + 20 <= v39 )
          v16 = (v38 - 16) / v36 + 20;
        v12 += v16;
        RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
        v13 = *(_QWORD *)(v13 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 64), 1u);
        if ( v16 <= v44 )
          v16 = v44;
        v10 = v16;
        v44 = v16;
      }
      else
      {
        v13 = *(_QWORD *)(v13 + 8);
        v10 = v44;
      }
      v8 = v45;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
    KeLowerIrql(NewIrql);
    v15 = 0;
    if ( v6 < v12 )
    {
      *(_DWORD *)(a1 + 88) = v12;
      return v6 != 0 ? 0x105u : 0;
    }
    if ( v43 )
      v17 = v10 << 6;
    else
      v17 = 36 * v10;
    v40 = v17 + 16;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                            (POOL_TYPE)512,
                            (unsigned int)(v17 + 16),
                            0x676E6C46u,
                            LowPoolPriority);
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
    v19 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
    v20 = *(_QWORD *)(v11 + 32);
LABEL_28:
    for ( i = v20; ; v20 = i )
    {
      if ( v20 == v11 + 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
        KeLowerIrql(NewIrql);
        *(_DWORD *)(a1 + 88) = v19;
        goto LABEL_73;
      }
      v21 = v20 - 16;
      if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 - 16 + 64), 1u) )
      {
        v20 = *(_QWORD *)(i + 8);
        goto LABEL_28;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
      KeLowerIrql(NewIrql);
      v22 = FlpNdisRequestUnderReference(v21, 0, 0, v45, (__int64)PoolWithTagPriority, v40, 0LL);
      v15 = v22;
      if ( v22 == -1073741789 )
        break;
      if ( v22 < 0 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 64), 1u);
        goto LABEL_73;
      }
      v23 = *(_QWORD *)(a1 + 72);
      if ( v43 )
      {
        v24 = 0;
        if ( (unsigned int)v19 < v6 )
        {
          v25 = 60LL * (unsigned int)v19 + *(_QWORD *)(a1 + 16) + 32LL;
          v26 = (_DWORD *)(v23 + 4 + 8 * v19);
          do
          {
            v27 = v24 < PoolWithTagPriority[2];
            if ( v24 >= PoolWithTagPriority[2] )
              goto LABEL_46;
            *(_DWORD *)(v25 - 32) = *(_DWORD *)(v21 + 936);
            v28 = (unsigned __int64)v24 << 6;
            *(_OWORD *)(v25 - 28) = *(_OWORD *)((char *)PoolWithTagPriority + v28 + 16);
            *(_QWORD *)(v25 - 12) = *(_QWORD *)((char *)PoolWithTagPriority + v28 + 32);
            *(_DWORD *)(v25 - 4) = *(_DWORD *)((char *)PoolWithTagPriority + v28 + 40);
            *(_OWORD *)v25 = *(_OWORD *)((char *)PoolWithTagPriority + v28 + 44);
            *(_QWORD *)(v25 + 16) = *(_QWORD *)((char *)PoolWithTagPriority + v28 + 60);
            *(_DWORD *)(v25 + 24) = *(_DWORD *)((char *)PoolWithTagPriority + v28 + 68);
            if ( v23 )
            {
              if ( *((_BYTE *)PoolWithTagPriority + 12) )
              {
                if ( (v24 & 1) != 0 )
                {
                  *((_BYTE *)v26 - 4) = 0;
                  goto LABEL_44;
                }
                *((_BYTE *)v26 - 4) = 1;
              }
              else
              {
                *((_BYTE *)v26 - 4) = 0;
              }
              *((_BYTE *)v26 - 3) = *((_BYTE *)PoolWithTagPriority + v28 + 72);
              *v26 = *(_DWORD *)((char *)PoolWithTagPriority + v28 + 76);
            }
LABEL_44:
            v19 = (unsigned int)(v19 + 1);
            v25 += 60LL;
            v26 += 2;
            ++v24;
          }
          while ( (unsigned int)v19 < v6 );
        }
        v27 = v24 < PoolWithTagPriority[2];
LABEL_46:
        v29 = v27;
        goto LABEL_60;
      }
      v30 = 0;
      if ( (unsigned int)v19 < v6 )
      {
        v31 = *(_QWORD *)(a1 + 16) + 32LL * (unsigned int)v19;
        v32 = (_DWORD *)(v23 + 4 + 8 * v19);
        do
        {
          if ( v30 >= PoolWithTagPriority[2] )
            goto LABEL_61;
          *(_DWORD *)v31 = *(_DWORD *)(v21 + 936);
          *(_OWORD *)(v31 + 4) = *(_OWORD *)&PoolWithTagPriority[9 * v30 + 4];
          *(_QWORD *)(v31 + 20) = *(_QWORD *)&PoolWithTagPriority[9 * v30 + 8];
          *(_DWORD *)(v31 + 28) = PoolWithTagPriority[9 * v30 + 10];
          if ( v23 )
          {
            if ( *((_BYTE *)PoolWithTagPriority + 12) )
            {
              if ( (v30 & 1) != 0 )
              {
                *((_BYTE *)v32 - 4) = 0;
                goto LABEL_57;
              }
              *((_BYTE *)v32 - 4) = 1;
            }
            else
            {
              *((_BYTE *)v32 - 4) = 0;
            }
            *((_BYTE *)v32 - 3) = PoolWithTagPriority[9 * v30 + 11];
            *v32 = PoolWithTagPriority[9 * v30 + 12];
            *((_BYTE *)v32 - 2) = BYTE1(PoolWithTagPriority[9 * v30 + 11]);
          }
LABEL_57:
          v19 = (unsigned int)(v19 + 1);
          v31 += 32LL;
          v32 += 2;
          ++v30;
        }
        while ( (unsigned int)v19 < v6 );
      }
      if ( v30 >= PoolWithTagPriority[2] )
        goto LABEL_61;
      v29 = 1;
LABEL_60:
      if ( v29 )
        break;
LABEL_61:
      RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
      v33 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v21 + 64);
      i = *(_QWORD *)(i + 8);
      ExReleaseRundownProtectionCacheAwareEx(v33, 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 64), 1u);
    if ( ++v37 != 10 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
      v10 = v44;
      v8 = v45;
      continue;
    }
    break;
  }
  v15 = -1073741823;
LABEL_73:
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  return (unsigned int)v15;
}
