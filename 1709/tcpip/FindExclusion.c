/*
 * XREFs of FindExclusion @ 0x1C00A8824
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00A8424 (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00A8780 (VerifyAccessToPortReservationUnderLock.c)
 *     InetQueryPortReservation @ 0x1C01B2F00 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01B3C1C (InetVerifyExclusionFlags.c)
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
