/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C01A0780
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01A0B60 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C01A1164 (DeleteExclusion.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, __int64 a2)
{
  PVOID *p_ExclusiveWaiters; // rbx
  PVOID *v5; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
  while ( *p_ExclusiveWaiters )
  {
    v5 = (PVOID *)*p_ExclusiveWaiters;
    if ( a2 == *((_QWORD *)*p_ExclusiveWaiters + 3) )
    {
      *p_ExclusiveWaiters = *v5;
      DeleteExclusion(Resource, v5);
    }
    else
    {
      p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
