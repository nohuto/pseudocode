/*
 * XREFs of InetCountPortReservations @ 0x1C01869D0
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C0186A80 (InetEnumerateAllPortExclusionObjects.c)
 *     InetEnumerateAllPortReservationObjects @ 0x1C0186AF0 (InetEnumerateAllPortReservationObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetCountPortReservations(PERESOURCE Resource)
{
  _BYTE *ExclusiveWaiters; // rdx
  unsigned int v3; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  ExclusiveWaiters = Resource[1].ExclusiveWaiters;
  v3 = 0;
  while ( ExclusiveWaiters )
  {
    if ( (ExclusiveWaiters[16] & 2) != 0 )
      ++v3;
    ExclusiveWaiters = *(_BYTE **)ExclusiveWaiters;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v3;
}
