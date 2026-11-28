/*
 * XREFs of InetAcquirePortFromReservation @ 0x1C00B7BE4
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SelectPortFromRange @ 0x1C00B7CE8 (SelectPortFromRange.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00B7F54 (VerifyAccessToPortReservationUnderLock.c)
 *     FindExclusion @ 0x1C00B7FFC (FindExclusion.c)
 */

__int64 __fastcall InetAcquirePortFromReservation(
        PERESOURCE Resource,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  int v14; // edi
  __int64 Exclusion; // rax

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v14 = VerifyAccessToPortReservationUnderLock(Resource, a2, a4);
  if ( v14 >= 0 )
  {
    Exclusion = FindExclusion(Resource[1].ExclusiveWaiters, a2);
    v14 = SelectPortFromRange(
            (_DWORD)Resource,
            a3,
            a4,
            a5,
            *(_WORD *)(Exclusion + 8),
            *(_WORD *)(Exclusion + 10),
            Exclusion + 20,
            a6,
            a7,
            a8,
            a9,
            a10);
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v14;
}
