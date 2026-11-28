/*
 * XREFs of IppDetectGatewayReachability @ 0x1C0094084
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0093FB0 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     IppSendNeighborProbe @ 0x1C009430C (IppSendNeighborProbe.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  int v2; // r14d
  __int64 v3; // rdx
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // ebx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r12
  _QWORD *PoolWithTagPriority; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  _QWORD *v15; // rsi
  __int64 v16; // r14
  unsigned int i; // esi
  unsigned int v18; // r14d
  __int64 *v19; // r15
  __int64 *v20; // rbx
  KIRQL v22[4]; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 v23; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-11h] BYREF
  __int64 v25; // [rsp+58h] [rbp-9h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v27[32]; // [rsp+68h] [rbp+7h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 40LL);
  v4 = (KSPIN_LOCK *)(*a1 + 192LL);
  v23 = 0;
  v5 = 0;
  v6 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v27,
    &v23);
  RtlAcquireScalableReadLock(v4, &v24, v22);
  if ( (int)PtGetExactMatch(v4[40], v27, v23, 0LL, &v25) < 0 )
    goto LABEL_27;
  v7 = v25;
  do
  {
    v8 = *(_QWORD *)(v7 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 16LL) && *(_QWORD *)(v7 + 144) && (*(_BYTE *)(v7 + 28) & 1) == 0 )
      ++v5;
    v7 = *(_QWORD *)(v7 + 8) - 8LL;
  }
  while ( v25 != v8 );
  if ( v5
    && (v9 = v5,
        (PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 8LL * v5, 0x676E7049u, LowPoolPriority)) != 0LL) )
  {
    if ( (int)PtGetExactMatch(v4[40], v27, v23, 0LL, &v25) < 0 )
    {
      RtlReleaseScalableReadLock((__int64)v4, v24, v22[0]);
    }
    else
    {
      v11 = v25;
      v12 = v25;
      do
      {
        v13 = *(_QWORD *)(v12 + 8) - 8LL;
        if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 16LL) )
        {
          v14 = *(_QWORD *)(v12 + 144);
          if ( v14 )
          {
            if ( (*(_BYTE *)(v12 + 28) & 1) == 0 )
            {
              PoolWithTagPriority[v2] = v14;
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 4));
              v11 = v25;
              ++v2;
            }
          }
        }
        v12 = v13;
      }
      while ( v11 != v13 );
      RtlReleaseScalableReadLock((__int64)v4, v24, v22[0]);
      v6 = 0;
      v15 = PoolWithTagPriority;
      v16 = v5;
      do
      {
        IppSendNeighborProbe(*v15++);
        --v16;
      }
      while ( v16 );
      for ( i = 0; i < 2; ++i )
      {
        Interval.QuadPart = -5000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        v18 = 0;
        v19 = PoolWithTagPriority;
        do
        {
          if ( IppResolveNeighbor(*v19, 0LL, 0, 0) )
          {
            v6 = 1;
            goto LABEL_23;
          }
          ++v18;
          ++v19;
        }
        while ( v18 < v5 );
      }
LABEL_23:
      v20 = PoolWithTagPriority;
      do
      {
        IppDereferenceNeighbor(*v20++);
        --v9;
      }
      while ( v9 );
    }
    ExFreePoolWithTag(PoolWithTagPriority, 0);
  }
  else
  {
LABEL_27:
    RtlReleaseScalableReadLock((__int64)v4, v24, v22[0]);
  }
  return v6;
}
