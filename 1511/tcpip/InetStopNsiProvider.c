/*
 * XREFs of InetStopNsiProvider @ 0x1C0187630
 * Callers:
 *     TcpStartConfigModule @ 0x1C00A8CE0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C0115DC0 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C012F7D0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C01310F0 (RawStopConfigModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
