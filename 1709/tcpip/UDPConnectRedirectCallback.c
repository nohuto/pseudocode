/*
 * XREFs of UDPConnectRedirectCallback @ 0x1C013B470
 * Callers:
 *     <none>
 * Callees:
 *     UdpSetDestinationEndpoint @ 0x1C0084278 (UdpSetDestinationEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     DestroyUDPConnectRedirectCallbackContext @ 0x1C013B240 (DestroyUDPConnectRedirectCallbackContext.c)
 */

void __fastcall UDPConnectRedirectCallback(__int64 *P, int a2, char a3, __int64 a4, __int16 *a5)
{
  unsigned int v7; // eax
  __int64 v8; // rdx

  if ( a2 >= 0 )
  {
    if ( !a3 )
      a5 = (__int16 *)P[2];
    v7 = UdpSetDestinationEndpoint(*P, P[1], P[3], a5, 1u);
    if ( v7 != 259 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))*P)(P[1], v7, 0LL);
  }
  v8 = P[3];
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
  DestroyUDPConnectRedirectCallbackContext(P);
}
