/*
 * XREFs of InetCleanupAf @ 0x1C01B1BBC
 * Callers:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C00995E0 (TcpGetAllGlobalParameters.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1C00A475C (TcpCountConnectionsForFamily.c)
 *     UdpCountEndpoints @ 0x1C00A4C10 (UdpCountEndpoints.c)
 *     UdpGetAllGlobalParameters @ 0x1C00A62D0 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00B63A4 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C01B23B4 (_InetDeleteAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     CarFreeCacheAwareReference @ 0x1C0173BFC (CarFreeCacheAwareReference.c)
 */

void __fastcall InetCleanupAf(__int64 a1)
{
  __int64 v1; // rax
  void (*v3)(void); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v3 = *(void (**)(void))(v1 + 232);
    if ( v3 )
      v3();
    InetDereferenceTransport(*(volatile signed __int32 **)(a1 + 32));
  }
  v4 = *(PVOID **)(a1 + 16);
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = *(void **)(a1 + 64);
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
