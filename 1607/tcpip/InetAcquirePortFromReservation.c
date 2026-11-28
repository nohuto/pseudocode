/*
 * XREFs of InetAcquirePortFromReservation @ 0x1C00BF354
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SelectPortFromRange @ 0x1C00BF450 (SelectPortFromRange.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00BF778 (VerifyAccessToPortReservationUnderLock.c)
 *     FindExclusion @ 0x1C00BF810 (FindExclusion.c)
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
