/*
 * XREFs of InetInspectCreateEndpoint @ 0x1C0092FC0
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0079E60 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0092EE0 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x1C0132194 (TcpInspectListenerReceive.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCreateEndpoint(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  int Endpoint; // edi

  Endpoint = WfpAleEndpointCreationHandler(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(a1, (__int64)*a9, a2, a4);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*a9);
      WfpAleEndpointTeardownHandler((__int64)*a9);
      *a9 = 0LL;
    }
  }
  return (unsigned int)Endpoint;
}
