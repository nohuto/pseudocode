/*
 * XREFs of FindExclusion @ 0x1C00B864C
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00B815C (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00B85B4 (VerifyAccessToPortReservationUnderLock.c)
 *     InetQueryPortReservation @ 0x1C0186F98 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01879C4 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( a1 )
  {
    if ( a2 == *((_DWORD *)a1 + 3) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  return 0LL;
}
