/*
 * XREFs of InetCleanupAf @ 0x1C01861A8
 * Callers:
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 *     InetCreateAf @ 0x1C008B8E8 (InetCreateAf.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096DC0 (TcpGetAllGlobalParameters.c)
 *     UdpGetAllGlobalParameters @ 0x1C00974E0 (UdpGetAllGlobalParameters.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     InetNlNotifyDetachProvider @ 0x1C0187670 (InetNlNotifyDetachProvider.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C00A88F8 (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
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
