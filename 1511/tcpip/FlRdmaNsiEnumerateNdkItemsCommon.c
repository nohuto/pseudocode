/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C017E8D8
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1C017E8C0 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1C017E8D0 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 a1, char a2)
{
  int v2; // r8d
  int v4; // r8d
  unsigned int v6; // r13d
  __int64 v7; // rsi
  int v8; // edi
  unsigned int v9; // ecx
  unsigned int v10; // r15d
  __int64 v11; // rsi
  unsigned int v12; // r12d
  __int64 v13; // rbx
  __int64 v14; // r15
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // eax
  unsigned int v18; // r12d
  _DWORD *PoolWithTagPriority; // rbx
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // r13
  int v23; // eax
  unsigned int v24; // r8d
  __int64 v25; // r11
  __int64 v26; // r9
  _DWORD *v27; // rcx
  unsigned __int64 v28; // rdx
  bool v29; // cf
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // rdx
  _DWORD *v33; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v34; // rcx
  unsigned int v35; // [rsp+40h] [rbp-28h]
  char v36; // [rsp+44h] [rbp-24h] BYREF
  char v37; // [rsp+45h] [rbp-23h]
  unsigned int v38; // [rsp+48h] [rbp-20h]
  int v39; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v40; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-14h]
  __int64 i; // [rsp+58h] [rbp-10h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+48h] BYREF
  char v44; // [rsp+B8h] [rbp+50h]
  unsigned int v45; // [rsp+C0h] [rbp+58h]
  int v46; // [rsp+C8h] [rbp+60h]

  v44 = a2;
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
  v35 = v6;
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
  v38 = v9;
  v46 = v8;
  v10 = 0;
  v11 = v7 + 544;
  v39 = 0;
  v41 = 0xFFFFFFEF / v9;
  v45 = 0;
  while ( 2 )
  {
    v12 = 0;
    RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
    v13 = *(_QWORD *)(v11 + 32);
    if ( v13 != v11 + 24 )
    {
      do
      {
        v14 = v13 - 16;
        if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 - 16 + 64), 1u) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
          KeLowerIrql(NewIrql);
          v37 = 0;
          v15 = FlpNdisRequestUnderReference(v13 - 16, 0, 0, v8, (__int64)&v36, 4, &v40);
          if ( v15 != -1073676266 )
          {
            if ( (v15 & 0x80000000) == 0 )
              v15 = -1073741823;
            goto LABEL_64;
          }
          if ( v40 < 0x10 || v37 != 1 )
          {
            v15 = -1073741262;
LABEL_64:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 64), 1u);
            return v15;
          }
          v16 = v45;
          v17 = (v40 - 16) / v38 + 20;
          if ( v17 > v41 )
            v17 = v41;
          if ( v17 > v45 )
            v16 = v17;
          v12 += v17;
          v45 = v16;
          RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
          v13 = *(_QWORD *)(v13 + 8);
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 64), 1u);
        }
        else
        {
          v13 = *(_QWORD *)(v13 + 8);
        }
        v8 = v46;
      }
      while ( v13 != v11 + 24 );
      v10 = v45;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
    KeLowerIrql(NewIrql);
    v15 = 0;
    if ( v6 < v12 )
    {
      *(_DWORD *)(a1 + 88) = v12;
      if ( v6 )
        return 261;
      return v15;
    }
    if ( v44 )
      v18 = (v10 << 6) + 16;
    else
      v18 = 36 * v10 + 16;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v18, 0x676E6C46u, LowPoolPriority);
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
    v20 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
    v21 = *(_QWORD *)(v11 + 32);
LABEL_28:
    for ( i = v21; ; v21 = i )
    {
      if ( v21 == v11 + 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
        KeLowerIrql(NewIrql);
        *(_DWORD *)(a1 + 88) = v20;
        goto LABEL_71;
      }
      v22 = v21 - 16;
      if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 - 16 + 64), 1u) )
      {
        v21 = *(_QWORD *)(i + 8);
        goto LABEL_28;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
      KeLowerIrql(NewIrql);
      v23 = FlpNdisRequestUnderReference(v22, 0, 0, v46, (__int64)PoolWithTagPriority, v18, 0LL);
      v15 = v23;
      if ( v23 == -1073676266 )
        break;
      if ( v23 < 0 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v22 + 64), 1u);
        goto LABEL_71;
      }
      if ( !v44 )
      {
        v30 = 0LL;
        v31 = *(_QWORD *)(a1 + 72);
        if ( (unsigned int)v20 >= v35 )
        {
LABEL_57:
          v29 = (unsigned int)v30 < PoolWithTagPriority[2];
          goto LABEL_58;
        }
        v32 = *(_QWORD *)(a1 + 16) + 32LL * (unsigned int)v20;
        v33 = (_DWORD *)(v31 + 4 + 8 * v20);
        while ( 1 )
        {
          if ( (unsigned int)v30 >= PoolWithTagPriority[2] )
            goto LABEL_59;
          *(_DWORD *)v32 = *(_DWORD *)(v22 + 936);
          *(_OWORD *)(v32 + 4) = *(_OWORD *)&PoolWithTagPriority[9 * v30 + 4];
          *(_QWORD *)(v32 + 20) = *(_QWORD *)&PoolWithTagPriority[9 * v30 + 8];
          *(_DWORD *)(v32 + 28) = PoolWithTagPriority[9 * v30 + 10];
          if ( v31 )
          {
            if ( *((_BYTE *)PoolWithTagPriority + 12) )
            {
              if ( (v30 & 1) != 0 )
              {
                *((_BYTE *)v33 - 4) = 0;
                goto LABEL_56;
              }
              *((_BYTE *)v33 - 4) = 1;
            }
            else
            {
              *((_BYTE *)v33 - 4) = 0;
            }
            *((_BYTE *)v33 - 3) = PoolWithTagPriority[9 * v30 + 11];
            *v33 = PoolWithTagPriority[9 * v30 + 12];
            *((_BYTE *)v33 - 2) = BYTE1(PoolWithTagPriority[9 * v30 + 11]);
          }
LABEL_56:
          v20 = (unsigned int)(v20 + 1);
          v32 += 32LL;
          v33 += 2;
          v30 = (unsigned int)(v30 + 1);
          if ( (unsigned int)v20 >= v35 )
            goto LABEL_57;
        }
      }
      v24 = 0;
      v25 = *(_QWORD *)(a1 + 72);
      if ( (unsigned int)v20 < v35 )
      {
        v26 = 60LL * (unsigned int)v20 + *(_QWORD *)(a1 + 16) + 32LL;
        v27 = (_DWORD *)(v25 + 4 + 8 * v20);
        do
        {
          if ( v24 >= PoolWithTagPriority[2] )
            goto LABEL_59;
          *(_DWORD *)(v26 - 32) = *(_DWORD *)(v22 + 936);
          v28 = (unsigned __int64)v24 << 6;
          *(_OWORD *)(v26 - 28) = *(_OWORD *)((char *)PoolWithTagPriority + v28 + 16);
          *(_QWORD *)(v26 - 12) = *(_QWORD *)((char *)PoolWithTagPriority + v28 + 32);
          *(_DWORD *)(v26 - 4) = *(_DWORD *)((char *)PoolWithTagPriority + v28 + 40);
          *(_OWORD *)v26 = *(_OWORD *)((char *)PoolWithTagPriority + v28 + 44);
          *(_QWORD *)(v26 + 16) = *(_QWORD *)((char *)PoolWithTagPriority + v28 + 60);
          *(_DWORD *)(v26 + 24) = *(_DWORD *)((char *)PoolWithTagPriority + v28 + 68);
          if ( v25 )
          {
            if ( *((_BYTE *)PoolWithTagPriority + 12) )
            {
              if ( (v24 & 1) != 0 )
              {
                *((_BYTE *)v27 - 4) = 0;
                goto LABEL_44;
              }
              *((_BYTE *)v27 - 4) = 1;
            }
            else
            {
              *((_BYTE *)v27 - 4) = 0;
            }
            *((_BYTE *)v27 - 3) = *((_BYTE *)PoolWithTagPriority + v28 + 72);
            *v27 = *(_DWORD *)((char *)PoolWithTagPriority + v28 + 76);
          }
LABEL_44:
          v20 = (unsigned int)(v20 + 1);
          v26 += 60LL;
          v27 += 2;
          ++v24;
        }
        while ( (unsigned int)v20 < v35 );
      }
      v29 = v24 < PoolWithTagPriority[2];
LABEL_58:
      if ( v29 )
        break;
LABEL_59:
      RtlAcquireReadLock((volatile signed __int32 *)v11, &NewIrql);
      v34 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v22 + 64);
      i = *(_QWORD *)(i + 8);
      ExReleaseRundownProtectionCacheAwareEx(v34, 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v22 + 64), 1u);
    if ( ++v39 != 10 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
      v6 = v35;
      v10 = v45;
      v8 = v46;
      continue;
    }
    break;
  }
  v15 = -1073741823;
LABEL_71:
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  return v15;
}
