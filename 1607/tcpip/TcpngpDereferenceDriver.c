/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C0118210
 * Callers:
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C01F1F14 (TlCleanup.c)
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
