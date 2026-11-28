/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C0113A10
 * Callers:
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C01E0EB4 (TlCleanup.c)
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
