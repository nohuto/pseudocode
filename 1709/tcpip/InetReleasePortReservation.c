/*
 * XREFs of InetReleasePortReservation @ 0x1C01B2FB4
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00A8230 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C013C060 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01B31F0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01B33C0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C01B3AC4 (DeleteExclusion.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, int a2, PVOID a3)
{
  PVOID *p_ExclusiveWaiters; // r9
  char v7; // bl
  PVOID *v8; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
  v7 = 0;
  if ( Resource[1].ExclusiveWaiters )
  {
    while ( 1 )
    {
      v8 = (PVOID *)*p_ExclusiveWaiters;
      if ( a2 == *((_DWORD *)*p_ExclusiveWaiters + 3) )
        break;
      p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
      if ( !*v8 )
        goto LABEL_8;
    }
    if ( !a3 || a3 == v8[4] )
    {
      *p_ExclusiveWaiters = *v8;
      DeleteExclusion(Resource, v8);
      v7 = 1;
    }
  }
LABEL_8:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v7;
}
