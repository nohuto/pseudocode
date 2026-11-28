/*
 * XREFs of UDPConnectRedirectCallback @ 0x1C01346A0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSetDestinationEndpoint @ 0x1C0097DD8 (UdpSetDestinationEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UDPConnectRedirectCallback(__int64 *a1, int a2, char a3, __int64 a4, __int16 *a5)
{
  unsigned int v7; // eax
  __int64 v8; // rdx

  if ( a2 >= 0 )
  {
    if ( !a3 )
      a5 = (__int16 *)a1[2];
    v7 = UdpSetDestinationEndpoint(*a1, a1[1], a1[3], a5, 1u);
    if ( v7 != 259 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))*a1)(a1[1], v7, 0LL);
  }
  v8 = a1[3];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v8 + 160);
    }
    else
    {
      *(_QWORD *)(v8 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v8 + 160));
    }
  }
  DestroyUDPConnectRedirectCallbackContext(a1);
}
