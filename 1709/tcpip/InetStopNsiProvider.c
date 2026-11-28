/*
 * XREFs of InetStopNsiProvider @ 0x1C01B3798
 * Callers:
 *     TcpStartConfigModule @ 0x1C00B8130 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C011F980 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C013CCE0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C013EC30 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
