/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01A7E28
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1C01A7DF0 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1C01A7E10 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 a1, char a2)
{
  int v2; // r8d
  char v3; // r14
  int v5; // r8d
  unsigned int v7; // r13d
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r12d
  __int64 v12; // rdi
  __int64 v13; // r14
  int v14; // ebx
  unsigned int v15; // ebx
  _DWORD *PoolWithTagPriority; // rdi
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // r13
  int v20; // eax
  __int64 v21; // r10
  unsigned int v22; // r8d
  __int64 v23; // r9
  _DWORD *v24; // rcx
  bool v25; // cf
  unsigned __int64 v26; // rdx
  char v27; // al
  unsigned int v28; // r9d
  __int64 v29; // rdx
  _DWORD *v30; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v31; // rcx
  int v32; // [rsp+40h] [rbp-38h]
  int v33; // [rsp+44h] [rbp-34h]
  unsigned int v34; // [rsp+48h] [rbp-30h]
  unsigned int v35; // [rsp+4Ch] [rbp-2Ch] BYREF
  unsigned int v36; // [rsp+50h] [rbp-28h]
  unsigned int v37; // [rsp+54h] [rbp-24h]
  unsigned int v38; // [rsp+58h] [rbp-20h]
  __int64 i; // [rsp+60h] [rbp-18h]
  KIRQL NewIrql; // [rsp+C0h] [rbp+48h] BYREF
  char v41; // [rsp+C8h] [rbp+50h]
  unsigned int v42; // [rsp+D0h] [rbp+58h]
  char v43; // [rsp+D8h] [rbp+60h] BYREF
  char v44; // [rsp+D9h] [rbp+61h]

  v41 = a2;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = a2;
  if ( !v2 )
    return 3221225474LL;
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v7 = *(_DWORD *)(a1 + 88);
  v34 = v7;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v36 = a2 != 0 ? 64 : 36;
  v42 = 0;
  v32 = -(a2 != 0) - 66846204;
  v9 = v8 + 544;
  v33 = 0;
  v37 = 0xFFFFFFEF / v36;
  while ( 2 )
  {
    v10 = v9 + 24;
    v11 = 0;
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v12 = *(_QWORD *)(v9 + 32);
    if ( v12 == v9 + 24 )
      goto LABEL_19;
    do
    {
      v13 = v12 - 16;
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 - 16 + 64), 1u) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeLowerIrql(NewIrql);
        v44 = 0;
        v14 = FlpNdisRequestUnderReference(v12 - 16, 0, 0, v32, (__int64)&v43, 4, &v35);
        if ( v14 != -1073741789 )
        {
          if ( v14 >= 0 )
            v14 = -1073741823;
LABEL_60:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
          return (unsigned int)v14;
        }
        if ( v35 < 0x10 || v44 != 1 )
        {
          v14 = -1073741262;
          goto LABEL_60;
        }
        v15 = v37;
        if ( (v35 - 16) / v36 + 20 <= v37 )
          v15 = (v35 - 16) / v36 + 20;
        v11 += v15;
        RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
        v12 = *(_QWORD *)(v12 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
        if ( v15 <= v42 )
          v15 = v42;
        v42 = v15;
        v10 = v9 + 24;
      }
      else
      {
        v12 = *(_QWORD *)(v12 + 8);
      }
    }
    while ( v12 != v10 );
    v3 = v41;
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    KeLowerIrql(NewIrql);
    v14 = 0;
    if ( v7 < v11 )
    {
      *(_DWORD *)(a1 + 88) = v11;
      return v7 != 0 ? 0x105u : 0;
    }
    v38 = (v3 != 0 ? 64 : 36) * v42 + 16;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v38, 0x676E6C46u, LowPoolPriority);
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
    v17 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v18 = *(_QWORD *)(v9 + 32);
LABEL_22:
    for ( i = v18; ; v18 = i )
    {
      if ( v18 == v9 + 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeLowerIrql(NewIrql);
        *(_DWORD *)(a1 + 88) = v17;
        goto LABEL_67;
      }
      v19 = v18 - 16;
      if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 - 16 + 64), 1u) )
      {
        v18 = *(_QWORD *)(i + 8);
        goto LABEL_22;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      KeLowerIrql(NewIrql);
      v20 = FlpNdisRequestUnderReference(v19, 0, 0, v32, (__int64)PoolWithTagPriority, v38, 0LL);
      v14 = v20;
      if ( v20 == -1073741789 )
        break;
      if ( v20 < 0 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 + 64), 1u);
        goto LABEL_67;
      }
      v21 = *(_QWORD *)(a1 + 72);
      if ( v41 )
      {
        v22 = 0;
        if ( (unsigned int)v17 < v34 )
        {
          v23 = 60LL * (unsigned int)v17 + *(_QWORD *)(a1 + 16) + 32LL;
          v24 = (_DWORD *)(v21 + 4 + 8 * v17);
          do
          {
            v25 = v22 < PoolWithTagPriority[2];
            if ( v22 >= PoolWithTagPriority[2] )
              goto LABEL_40;
            *(_DWORD *)(v23 - 32) = *(_DWORD *)(v19 + 936);
            v26 = (unsigned __int64)v22 << 6;
            *(_OWORD *)(v23 - 28) = *(_OWORD *)((char *)PoolWithTagPriority + v26 + 16);
            *(_QWORD *)(v23 - 12) = *(_QWORD *)((char *)PoolWithTagPriority + v26 + 32);
            *(_DWORD *)(v23 - 4) = *(_DWORD *)((char *)PoolWithTagPriority + v26 + 40);
            *(_OWORD *)v23 = *(_OWORD *)((char *)PoolWithTagPriority + v26 + 44);
            *(_QWORD *)(v23 + 16) = *(_QWORD *)((char *)PoolWithTagPriority + v26 + 60);
            *(_DWORD *)(v23 + 24) = *(_DWORD *)((char *)PoolWithTagPriority + v26 + 68);
            if ( v21 )
            {
              if ( *((_BYTE *)PoolWithTagPriority + 12) )
              {
                if ( (v22 & 1) != 0 )
                {
                  *((_BYTE *)v24 - 4) = 0;
                  goto LABEL_38;
                }
                *((_BYTE *)v24 - 4) = 1;
              }
              else
              {
                *((_BYTE *)v24 - 4) = 0;
              }
              *((_BYTE *)v24 - 3) = *((_BYTE *)PoolWithTagPriority + v26 + 72);
              *v24 = *(_DWORD *)((char *)PoolWithTagPriority + v26 + 76);
            }
LABEL_38:
            v17 = (unsigned int)(v17 + 1);
            v23 += 60LL;
            v24 += 2;
            ++v22;
          }
          while ( (unsigned int)v17 < v34 );
        }
        v25 = v22 < PoolWithTagPriority[2];
LABEL_40:
        v27 = v25;
        goto LABEL_54;
      }
      v28 = 0;
      if ( (unsigned int)v17 < v34 )
      {
        v29 = *(_QWORD *)(a1 + 16) + 32LL * (unsigned int)v17;
        v30 = (_DWORD *)(v21 + 4 + 8 * v17);
        do
        {
          if ( v28 >= PoolWithTagPriority[2] )
            goto LABEL_55;
          *(_DWORD *)v29 = *(_DWORD *)(v19 + 936);
          *(_OWORD *)(v29 + 4) = *(_OWORD *)&PoolWithTagPriority[9 * v28 + 4];
          *(_QWORD *)(v29 + 20) = *(_QWORD *)&PoolWithTagPriority[9 * v28 + 8];
          *(_DWORD *)(v29 + 28) = PoolWithTagPriority[9 * v28 + 10];
          if ( v21 )
          {
            if ( *((_BYTE *)PoolWithTagPriority + 12) )
            {
              if ( (v28 & 1) != 0 )
              {
                *((_BYTE *)v30 - 4) = 0;
                goto LABEL_51;
              }
              *((_BYTE *)v30 - 4) = 1;
            }
            else
            {
              *((_BYTE *)v30 - 4) = 0;
            }
            *((_BYTE *)v30 - 3) = PoolWithTagPriority[9 * v28 + 11];
            *v30 = PoolWithTagPriority[9 * v28 + 12];
            *((_BYTE *)v30 - 2) = BYTE1(PoolWithTagPriority[9 * v28 + 11]);
          }
LABEL_51:
          v17 = (unsigned int)(v17 + 1);
          v29 += 32LL;
          v30 += 2;
          ++v28;
        }
        while ( (unsigned int)v17 < v34 );
      }
      if ( v28 >= PoolWithTagPriority[2] )
        goto LABEL_55;
      v27 = 1;
LABEL_54:
      if ( v27 )
        break;
LABEL_55:
      RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
      v31 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v19 + 64);
      i = *(_QWORD *)(i + 8);
      ExReleaseRundownProtectionCacheAwareEx(v31, 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 + 64), 1u);
    if ( ++v33 != 10 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
      v3 = v41;
      v7 = v34;
      continue;
    }
    break;
  }
  v14 = -1073741823;
LABEL_67:
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  return (unsigned int)v14;
}
