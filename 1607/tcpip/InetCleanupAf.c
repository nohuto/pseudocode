/*
 * XREFs of InetCleanupAf @ 0x1C0195984
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     TcpGetAllGlobalParameters @ 0x1C008BDF0 (TcpGetAllGlobalParameters.c)
 *     UdpGetAllGlobalParameters @ 0x1C008CED0 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00ACCD8 (InetCreateAf.c)
 *     InetNlNotifyDetachProvider @ 0x1C0196FD0 (InetNlNotifyDetachProvider.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C00B2BBC (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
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
