/*
 * XREFs of InetCleanupAf @ 0x1C019F3FC
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096360 (TcpGetAllGlobalParameters.c)
 *     UdpGetAllGlobalParameters @ 0x1C0097670 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00A5DF4 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C019FBD0 (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C00A9A80 (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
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
