/*
 * XREFs of RawStopInetModule @ 0x1C0137E20
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport((volatile signed __int32 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
