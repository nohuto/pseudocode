/*
 * XREFs of QimInspectBindEndpoint @ 0x1C0022EC0
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C0113DEC (InetInspectBindEndpoint.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B25D8 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSMatchNetPolicy @ 0x1C00B2A80 (EQoSMatchNetPolicy.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C00B2F14 (QimClearEQoSProfileFromQimContext.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 v6; // rsi
  int v7; // ecx
  __int64 v8; // r12
  __int64 result; // rax
  void *v10; // rdi
  __int64 v11; // rcx
  KIRQL v12; // r14
  __int64 v13; // r8
  __int64 *i; // rbx
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  signed __int32 v19; // eax
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rax
  _QWORD *PoolWithTag; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rdi
  _QWORD v27[4]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v28[10]; // [rsp+48h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+B0h] [rbp+1Fh] BYREF

  LOWORD(v28[0]) = 0;
  memset(&v28[1], 0, 0x40uLL);
  memset(v27, 0, sizeof(v27));
  v6 = a1 + 592;
  v7 = *(_DWORD *)(a1 + 608);
  v8 = 0LL;
  result = v7 & 2;
  if ( (_BYTE)result )
  {
    if ( (v7 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFF7F);
      if ( (*(_DWORD *)(a1 + 608) & 8) != 0 )
      {
        RtlAcquireWriteLock(a1 + 592, &LockHandle);
        v24 = *(_QWORD *)(a1 + 616);
        v25 = *(_QWORD *)(v24 + 8);
        v26 = *(_QWORD *)(v24 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 592);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v25);
        EQoSDereferenceQoSFlow(v26);
        _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFBF);
      *(_DWORD *)(a1 + 612) = 0;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(a1 + 612) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
      goto LABEL_48;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(a1);
    v10 = **(void ***)(*(_QWORD *)(*(_QWORD *)(a1 + 448) + 104LL) + 8LL);
    v11 = *(_QWORD *)(a1 + 440) + 8LL;
    if ( (*(_DWORD *)(a1 + 608) & 0x40000000) != 0 )
      v8 = a1 + 624;
    v28[8] = v8;
    v28[1] = 0LL;
    LODWORD(v28[2]) = 0;
    LOWORD(v28[0]) = 71;
    if ( a2 )
    {
      WORD2(v28[2]) = a2;
      LOWORD(v28[0]) = 199;
    }
    HIWORD(v28[2]) = a3;
    HIDWORD(v28[3]) = 17;
    v28[6] = v11;
    v28[7] = v10;
    if ( !v11 || !v10 )
    {
      LOBYTE(v21) = v27[0];
      LODWORD(v27[3]) = EQoSPolicyEpoch;
      v27[1] = 0LL;
      goto LABEL_39;
    }
    v12 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01BB248, 1u);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01BB248);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v30);
      _InterlockedAdd(&dword_1C01BB248, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
    }
    for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
    {
      v15 = (void *)i[4];
      if ( !v15 )
        break;
      if ( RtlEqualSid(v15, v10) )
        goto LABEL_20;
    }
    i = 0LL;
LABEL_20:
    if ( !i )
      goto LABEL_33;
    v16 = EQoSMatchNetPolicy(i, v28);
    v17 = v16;
    if ( !v16 )
      goto LABEL_33;
    if ( *(_WORD *)(v16 + 56) || !*(_WORD *)(v16 + 62) )
    {
      if ( SLOBYTE(v28[0]) >= 0 )
      {
        if ( !*(_WORD *)(v16 + 68) && !*(_WORD *)(v16 + 96) )
        {
LABEL_27:
          v18 = LODWORD(v27[0]) | 1;
          LODWORD(v27[0]) |= 1u;
LABEL_28:
          if ( (v18 & 1) == 0 )
          {
            v20 = v18 | 2;
            LODWORD(v27[0]) = v20;
            goto LABEL_34;
          }
          v13 = *(_QWORD *)(v17 + 136);
          do
            v19 = *(_DWORD *)(v13 + 32);
          while ( (v19 & 1) == 0
               && v19 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 32), v19 + 2, v19) );
          v27[1] = *(_QWORD *)(v17 + 136);
LABEL_33:
          LOBYTE(v20) = v27[0];
LABEL_34:
          if ( (v20 & 3) == 0 )
            EQoSpPolicyUDPPartialMatchByType(v28, 0LL, v27);
          LODWORD(v27[3]) = EQoSPolicyEpoch;
          _InterlockedDecrement(&dword_1C01BB248);
          v21 = v27[0];
          if ( (v27[0] & 1) != 0 )
          {
            v22 = EQoSGetQoSProfileFlowHandle(v27[1], v28[1], v13, 0LL);
            v27[2] = v22;
            if ( ((v22 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
            {
              if ( v22 == -1 )
                --LODWORD(v27[3]);
              v27[2] = 0LL;
              EQoSDereferenceQoSProfile(v27[1]);
              v21 &= 0xFFFFFFFC;
              v27[1] = 0LL;
              LODWORD(v27[0]) = v21;
            }
          }
          KeLowerIrql(v12);
LABEL_39:
          if ( (v21 & 3) != 0 )
          {
            if ( (v21 & 2) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x20u);
              goto LABEL_47;
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
            while ( *(_DWORD *)(v6 + 8) )
              ;
            if ( *(_QWORD *)(v6 + 24) )
              goto LABEL_46;
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
            *(_QWORD *)(v6 + 24) = PoolWithTag;
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[1] = 0LL;
              PoolWithTag[2] = 0LL;
LABEL_46:
              *(_OWORD *)(*(_QWORD *)(v6 + 24) + 8LL) = *(_OWORD *)&v27[1];
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              _InterlockedOr((volatile signed __int32 *)(v6 + 16), 8u);
LABEL_47:
              result = LODWORD(v27[3]);
              *(_DWORD *)(v6 + 20) = v27[3];
LABEL_48:
              _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x80u);
              return result;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            EQoSDereferenceQoSProfile(v27[1]);
            EQoSDereferenceQoSFlow(v27[2]);
          }
          _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x10u);
          goto LABEL_47;
        }
      }
      else if ( (!*(_WORD *)(v16 + 68) || (*(_DWORD *)(v16 + 72) & 1) != 0)
             && (!*(_WORD *)(v16 + 96) || (*(_DWORD *)(v16 + 100) & 1) != 0) )
      {
        goto LABEL_27;
      }
    }
    v18 = v27[0];
    goto LABEL_28;
  }
  return result;
}
