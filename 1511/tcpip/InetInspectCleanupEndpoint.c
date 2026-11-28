/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C0076410
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     TcpCleanupSynTcb @ 0x1C0122BD0 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C012BA1C (TcpInspectListenerReceive.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD **)(a1 + 616);
  if ( v1 )
  {
    if ( *v1 )
      EQoSDereferenceQoSFlow(*v1);
    v4 = *(_DWORD *)(a1 + 608);
    if ( (*(_BYTE *)(a1 + 608) & 1) != 0 || (v4 & 2) != 0 && (v4 & 0x20) == 0 )
    {
      v5 = v1[1];
      if ( v5 )
        EQoSDereferenceQoSProfile(v5);
      v6 = v1[2];
      if ( v6 )
        EQoSDereferenceQoSFlow(v6);
    }
    ExFreePoolWithTag(v1, 0x65535145u);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  WfpStreamEndpointCleanupBegin(a1);
  return WfpAleEndpointTeardownHandler(a1);
}
