/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C01169B0
 * Callers:
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C0207588 (TlCleanup.c)
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  return result;
}
