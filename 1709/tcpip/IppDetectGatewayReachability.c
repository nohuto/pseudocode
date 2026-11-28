/*
 * XREFs of IppDetectGatewayReachability @ 0x1C00102A0
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0010A50 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendNeighborProbe @ 0x1C00A1F28 (IppSendNeighborProbe.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  int v2; // r14d
  __int64 v3; // rdx
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // ebx
  char v6; // r13
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r12
  _QWORD *PoolWithTagPriority; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rsi
  __int64 v17; // r14
  unsigned int i; // esi
  unsigned int v19; // r14d
  _QWORD *v20; // r15
  _QWORD *v21; // rbx
  char v23; // [rsp+48h] [rbp-19h]
  unsigned __int16 v24; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-11h]
  __int64 v26; // [rsp+58h] [rbp-9h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v28[32]; // [rsp+68h] [rbp+7h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 40LL);
  v4 = (KSPIN_LOCK *)(*a1 + 192LL);
  v24 = 0;
  v5 = 0;
  v6 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v28,
    &v24);
  RtlAcquireScalableReadLock(v4);
  if ( (int)PtGetExactMatch(v4[40], v28, v24, 0LL, &v26) < 0 )
    goto LABEL_27;
  v8 = v26;
  do
  {
    v7 = *(_QWORD *)(v8 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v8 + 48) + 16LL) && *(_QWORD *)(v8 + 144) && (*(_BYTE *)(v8 + 28) & 1) == 0 )
      ++v5;
    v8 = *(_QWORD *)(v8 + 8) - 8LL;
  }
  while ( v26 != v7 );
  if ( v5
    && (v9 = v5,
        (PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 8LL * v5, 0x676E7049u, LowPoolPriority)) != 0LL) )
  {
    if ( (int)PtGetExactMatch(v4[40], v28, v24, 0LL, &v26) < 0 )
    {
      LOBYTE(v11) = v23;
      RtlReleaseScalableReadLock(v4, v25, v11);
    }
    else
    {
      v12 = v26;
      v13 = v26;
      do
      {
        v14 = *(_QWORD *)(v13 + 8) - 8LL;
        if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v13 + 48) + 16LL) )
        {
          v15 = *(_QWORD *)(v13 + 144);
          if ( v15 )
          {
            if ( (*(_BYTE *)(v13 + 28) & 1) == 0 )
            {
              PoolWithTagPriority[v2] = v15;
              _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
              v12 = v26;
              ++v2;
            }
          }
        }
        v13 = v14;
      }
      while ( v12 != v14 );
      LOBYTE(v14) = v23;
      RtlReleaseScalableReadLock(v4, v25, v14);
      v6 = 0;
      v16 = PoolWithTagPriority;
      v17 = v5;
      do
      {
        IppSendNeighborProbe(*v16++);
        --v17;
      }
      while ( v17 );
      for ( i = 0; i < 2; ++i )
      {
        Interval.QuadPart = -5000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        v19 = 0;
        v20 = PoolWithTagPriority;
        do
        {
          if ( (unsigned __int8)IppResolveNeighbor(*v20, 0LL, 0LL, 0LL) )
          {
            v6 = 1;
            goto LABEL_23;
          }
          ++v19;
          ++v20;
        }
        while ( v19 < v5 );
      }
LABEL_23:
      v21 = PoolWithTagPriority;
      do
      {
        IppDereferenceNeighbor(*v21++);
        --v9;
      }
      while ( v9 );
    }
    ExFreePoolWithTag(PoolWithTagPriority, 0);
  }
  else
  {
LABEL_27:
    LOBYTE(v7) = v23;
    RtlReleaseScalableReadLock(v4, v25, v7);
  }
  return v6;
}
