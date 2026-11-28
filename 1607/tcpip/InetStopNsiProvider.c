/*
 * XREFs of InetStopNsiProvider @ 0x1C0196F50
 * Callers:
 *     TcpStartConfigModule @ 0x1C00937C0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C011A8A0 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C01377C0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C0139170 (RawStopConfigModule.c)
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
