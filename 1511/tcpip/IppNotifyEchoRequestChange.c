/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C00814AC
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C002C994 (IppEchoRequestSetTimeout.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00811E0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C008124C (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x1C0167B00 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0167CEC (IppNotificationTimeoutRoutine.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C01708B0 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  __int64 v4; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rsi

  v1 = 36;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 120LL);
  if ( *(_DWORD *)(v3 + 24) )
    v1 = 48;
  if ( RoReferenceEx((volatile signed __int32 *)(v3 + 20352)) )
  {
    v4 = *(_QWORD *)(v3 + 20344);
    if ( RoReferenceEx((volatile signed __int32 *)(v4 + 176)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v1 + 48, 0x676E7049u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[1] = *(_QWORD *)(a1 + 56);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 16LL));
        *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
        *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
        memmove(PoolWithTag + 6, (const void *)(a1 + 120), v1);
        NetioInsertWorkQueue(v3 + 17800, v6);
        return 0LL;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 176), 0xFFFFFFFE);
    }
    IppDereferenceNsiClientContext(v3);
  }
  return 3221225473LL;
}
