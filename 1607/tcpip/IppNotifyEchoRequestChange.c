/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C017490C
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0024068 (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C0174550 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C017481C (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C017D8C0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C017F5D8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C001C38C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  __int64 v5; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rsi

  v1 = 36;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  if ( *(_DWORD *)(v3 + 24) )
    v1 = 48;
  if ( !RoReferenceEx((volatile signed __int32 *)(v3 + 17432)) )
    return 3221225473LL;
  v5 = *(_QWORD *)(v3 + 17424);
  if ( !RoReferenceEx((volatile signed __int32 *)(v5 + 176)) )
  {
LABEL_6:
    IppDereferenceNsiClientContext(v3);
    return 3221225473LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v1 + 48, 0x676E7049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 176), 0xFFFFFFFE);
    goto LABEL_6;
  }
  PoolWithTag[1] = *(_QWORD *)(a1 + 56);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 32LL));
  *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
  memmove(PoolWithTag + 6, (const void *)(a1 + 120), v1);
  NetioInsertWorkQueue(v3 + 17952, v7);
  return 0LL;
}
