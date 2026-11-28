/*
 * XREFs of InetLookupPortReservation @ 0x1C01A0568
 * Callers:
 *     InetGetAllPortReservationGrantingParameters @ 0x1C01A0400 (InetGetAllPortReservationGrantingParameters.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01A0990 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01A0B60 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall InetLookupPortReservation(PERESOURCE Resource, __int16 a2, _WORD *a3, _QWORD *a4)
{
  _WORD *ExclusiveWaiters; // rbx
  unsigned __int16 v9; // si
  __int16 v10; // cx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  ExclusiveWaiters = Resource[1].ExclusiveWaiters;
  v9 = __ROR2__(a2, 8);
  while ( ExclusiveWaiters )
  {
    if ( ExclusiveWaiters[4] >= v9 )
    {
      v10 = ExclusiveWaiters[4];
      if ( v10 == v9 && (ExclusiveWaiters[8] & 2) != 0 )
      {
        if ( a3 )
          *a3 = ExclusiveWaiters[5] - v10 + 1;
        if ( a4 )
          *a4 = *((unsigned int *)ExclusiveWaiters + 3);
      }
      else
      {
        ExclusiveWaiters = 0LL;
      }
      break;
    }
    ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return ExclusiveWaiters != 0LL;
}
