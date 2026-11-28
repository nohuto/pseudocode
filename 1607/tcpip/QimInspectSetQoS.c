/*
 * XREFs of QimInspectSetQoS @ 0x1C0151888
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     EQoSDeleteQoSFlow @ 0x1C00B95EC (EQoSDeleteQoSFlow.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1C01559BC (EQoSCreateQoSFlow.c)
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r9d
  int v5; // ecx
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  __int64 *v8; // rdx
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 + 592;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 608);
  if ( (v5 & 1) != 0 )
  {
    if ( (v5 & 0x200) != 0 )
    {
      v4 = 1;
    }
    else if ( (v5 & 0x400) != 0 )
    {
      v4 = 2;
    }
  }
  else if ( (v5 & 2) != 0 )
  {
    if ( (v5 & 0x200) != 0 )
    {
      v4 = 3;
    }
    else if ( (v5 & 0x400) != 0 )
    {
      v4 = 4;
    }
  }
  v11 = 0LL;
  result = EQoSCreateQoSFlow((unsigned int)&v11, a2, a3, v4, a2, a3);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock(v3, &LockHandle);
    if ( !*(_QWORD *)(v3 + 24) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
      *(_QWORD *)(v3 + 24) = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDeleteQoSFlow();
        return 3221225495LL;
      }
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
    }
    v8 = *(__int64 **)(v3 + 24);
    v9 = *v8;
    *v8 = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
      EQoSDereferenceQoSFlow(v9);
    return 0LL;
  }
  return result;
}
