/*
 * XREFs of InetStopTlProviderTransport @ 0x1C019707C
 * Callers:
 *     TcpStopProviderModule @ 0x1C0124DD0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C0137780 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0138950 (RawStopProviderModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
