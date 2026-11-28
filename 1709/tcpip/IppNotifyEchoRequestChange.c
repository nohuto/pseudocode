/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C0185C28
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C001EE40 (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C0185850 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0185B30 (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01929D0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0195A10 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019E940 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 v5; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbp

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24) != 0 ? 48 : 36;
  if ( !RoReferenceEx((volatile signed __int32 *)(v2 + 17448)) )
    return 3221225473LL;
  v5 = *(_QWORD *)(v2 + 17440);
  if ( !RoReferenceEx((volatile signed __int32 *)(v5 + 176)) )
  {
LABEL_4:
    IppDereferenceNsiClientContext(v2);
    return 3221225473LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3 + 48, 0x676E7049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 176), 0xFFFFFFFE);
    goto LABEL_4;
  }
  PoolWithTag[1] = *(_QWORD *)(a1 + 56);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 32LL));
  *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
  memmove(PoolWithTag + 6, (const void *)(a1 + 120), v3);
  NetioInsertWorkQueue(v2 + 17968, v7);
  return 0LL;
}
