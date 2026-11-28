/*
 * XREFs of QimInspectBindEndpoint @ 0x1C0062220
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C0118618 (InetInspectBindEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B9950 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSMatchNetPolicy @ 0x1C00B9E00 (EQoSMatchNetPolicy.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C015171C (QimClearEQoSProfileFromQimContext.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rsi
  int v8; // ecx
  __int64 v9; // r12
  __int64 result; // rax
  void *v11; // rdi
  __int64 v12; // rcx
  KIRQL v13; // r14
  __int64 v14; // r8
  __int64 *i; // rbx
  void *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  signed __int32 v20; // eax
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rax
  _QWORD *PoolWithTag; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rdi
  _QWORD v28[4]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v29[10]; // [rsp+48h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+B0h] [rbp+1Fh] BYREF

  LOWORD(v29[0]) = 0;
  memset(&v29[1], 0, 0x40uLL);
  memset(v28, 0, sizeof(v28));
  v7 = a1 + 592;
  v8 = *(_DWORD *)(a1 + 608);
  v9 = 0LL;
  result = v8 & 2;
  if ( (_BYTE)result )
  {
    if ( (v8 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFF7F);
      if ( (*(_DWORD *)(a1 + 608) & 8) != 0 )
      {
        RtlAcquireWriteLock(a1 + 592, &LockHandle);
        v25 = *(_QWORD *)(a1 + 616);
        v26 = *(_QWORD *)(v25 + 8);
        v27 = *(_QWORD *)(v25 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 592);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v26);
        EQoSDereferenceQoSFlow(v27);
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
LABEL_7:
      _InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x80u);
      return result;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(a1, v6);
    v11 = **(void ***)(*(_QWORD *)(*(_QWORD *)(a1 + 448) + 104LL) + 8LL);
    v12 = *(_QWORD *)(a1 + 440) + 8LL;
    if ( (*(_DWORD *)(a1 + 608) & 0x40000000) != 0 )
      v9 = a1 + 624;
    v29[8] = v9;
    v29[1] = 0LL;
    LODWORD(v29[2]) = 0;
    LOWORD(v29[0]) = 71;
    if ( a2 )
    {
      WORD2(v29[2]) = a2;
      LOWORD(v29[0]) = 199;
    }
    HIWORD(v29[2]) = a3;
    HIDWORD(v29[3]) = 17;
    v29[6] = v12;
    v29[7] = v11;
    if ( !v12 || !v11 )
    {
      LOBYTE(v22) = v28[0];
      LODWORD(v28[3]) = EQoSPolicyEpoch;
      v28[1] = 0LL;
      goto LABEL_44;
    }
    v13 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01CC4C8, 1u);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01CC4C8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v31);
      _InterlockedAdd(&dword_1C01CC4C8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
    }
    for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
    {
      v16 = (void *)i[4];
      if ( !v16 )
        break;
      if ( RtlEqualSid(v16, v11) )
        goto LABEL_25;
    }
    i = 0LL;
LABEL_25:
    if ( !i )
      goto LABEL_38;
    v17 = EQoSMatchNetPolicy(i, v29);
    v18 = v17;
    if ( !v17 )
      goto LABEL_38;
    if ( *(_WORD *)(v17 + 56) || !*(_WORD *)(v17 + 62) )
    {
      if ( SLOBYTE(v29[0]) < 0 )
      {
        if ( (!*(_WORD *)(v17 + 68) || (*(_DWORD *)(v17 + 72) & 1) != 0)
          && (!*(_WORD *)(v17 + 96) || (*(_DWORD *)(v17 + 100) & 1) != 0) )
        {
          goto LABEL_32;
        }
      }
      else if ( !*(_WORD *)(v17 + 68) && !*(_WORD *)(v17 + 96) )
      {
LABEL_32:
        v19 = LODWORD(v28[0]) | 1;
        LODWORD(v28[0]) |= 1u;
LABEL_33:
        if ( (v19 & 1) == 0 )
        {
          v21 = v19 | 2;
          LODWORD(v28[0]) = v21;
          goto LABEL_39;
        }
        v14 = *(_QWORD *)(v18 + 136);
        do
          v20 = *(_DWORD *)(v14 + 32);
        while ( (v20 & 1) == 0
             && v20 != _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 32), v20 + 2, v20) );
        v28[1] = *(_QWORD *)(v18 + 136);
LABEL_38:
        LOBYTE(v21) = v28[0];
LABEL_39:
        if ( (v21 & 3) == 0 )
          EQoSpPolicyUDPPartialMatchByType(v29, 0LL, v28);
        LODWORD(v28[3]) = EQoSPolicyEpoch;
        _InterlockedDecrement(&dword_1C01CC4C8);
        v22 = v28[0];
        if ( (v28[0] & 1) != 0 )
        {
          v23 = EQoSGetQoSProfileFlowHandle(v28[1], v29[1], v14, 0LL);
          v28[2] = v23;
          if ( ((v23 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            if ( v23 == -1 )
              --LODWORD(v28[3]);
            v28[2] = 0LL;
            EQoSDereferenceQoSProfile(v28[1]);
            v22 &= 0xFFFFFFFC;
            v28[1] = 0LL;
            LODWORD(v28[0]) = v22;
          }
        }
        KeLowerIrql(v13);
LABEL_44:
        if ( (v22 & 3) != 0 )
        {
          if ( (v22 & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x20u);
            goto LABEL_52;
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
          while ( *(_DWORD *)(v7 + 8) )
            ;
          if ( *(_QWORD *)(v7 + 24) )
            goto LABEL_51;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
          *(_QWORD *)(v7 + 24) = PoolWithTag;
          if ( PoolWithTag )
          {
            *PoolWithTag = 0LL;
            PoolWithTag[1] = 0LL;
            PoolWithTag[2] = 0LL;
LABEL_51:
            *(_OWORD *)(*(_QWORD *)(v7 + 24) + 8LL) = *(_OWORD *)&v28[1];
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            _InterlockedOr((volatile signed __int32 *)(v7 + 16), 8u);
LABEL_52:
            result = LODWORD(v28[3]);
            *(_DWORD *)(v7 + 20) = v28[3];
            goto LABEL_7;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          EQoSDereferenceQoSProfile(v28[1]);
          EQoSDereferenceQoSFlow(v28[2]);
        }
        _InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x10u);
        goto LABEL_52;
      }
    }
    v19 = v28[0];
    goto LABEL_33;
  }
  return result;
}
