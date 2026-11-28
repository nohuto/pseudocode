/*
 * XREFs of InetStopNsiProvider @ 0x1C01A0EA8
 * Callers:
 *     TcpStartConfigModule @ 0x1C00AAA50 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C0118E40 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0135EE0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C0137C20 (RawStopConfigModule.c)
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
