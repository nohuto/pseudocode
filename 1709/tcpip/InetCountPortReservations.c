/*
 * XREFs of InetCountPortReservations @ 0x1C01B2888
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C01B2950 (InetEnumerateAllPortExclusionObjects.c)
 *     InetEnumerateAllPortReservationObjects @ 0x1C01B29D0 (InetEnumerateAllPortReservationObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetCountPortReservations(PERESOURCE Resource)
{
  _QWORD *ExclusiveWaiters; // r8
  unsigned int v3; // ebx
  _BYTE *v4; // rdx
  unsigned int v5; // ecx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  ExclusiveWaiters = Resource[1].ExclusiveWaiters;
  v3 = 0;
  while ( ExclusiveWaiters )
  {
    v4 = ExclusiveWaiters + 2;
    ExclusiveWaiters = (_QWORD *)*ExclusiveWaiters;
    v5 = v3 + 1;
    if ( (*v4 & 2) == 0 )
      v5 = v3;
    v3 = v5;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v3;
}
