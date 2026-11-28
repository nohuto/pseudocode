/*
 * XREFs of QimInspectAssociateQoS @ 0x1C01476E4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A0020 (TcpSetSockOptListener.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     QimIsEndpointQoSContextEmpty @ 0x1C00B2F54 (QimIsEndpointQoSContextEmpty.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C014BDB8 (EQoSValidateAndReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rsi
  __int64 *PoolWithTag; // r8
  __int64 v8; // rbx
  void *v9; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  if ( a3 )
  {
    result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v11);
    if ( (int)result < 0 )
      return result;
    v4 = v11;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = a1 + 592;
  RtlAcquireWriteLock(v6, &LockHandle);
  PoolWithTag = *(__int64 **)(v6 + 24);
  if ( PoolWithTag )
    v8 = *PoolWithTag;
  else
    v8 = 0LL;
  if ( !v4 )
  {
    if ( !v8 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0LL;
    }
    *PoolWithTag = 0LL;
    if ( QimIsEndpointQoSContextEmpty(v6) )
    {
      *(_QWORD *)(v6 + 24) = 0LL;
      ExFreePoolWithTag(v9, 0x65535145u);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_19:
    EQoSDereferenceQoSFlow(v8);
    return 0LL;
  }
  if ( !PoolWithTag )
  {
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
    if ( !PoolWithTag )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSFlow(v4);
      return 3221225495LL;
    }
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *(_QWORD *)(v6 + 24) = PoolWithTag;
  }
  *PoolWithTag = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
    goto LABEL_19;
  return 0LL;
}
