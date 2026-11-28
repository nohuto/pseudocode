/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00A24B0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  v2 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v2 + 160);
    }
    else
    {
      *(_QWORD *)(v2 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v2 + 160));
    }
  }
  return FsbFree(a1);
}
