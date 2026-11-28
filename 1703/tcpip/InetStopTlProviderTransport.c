/*
 * XREFs of InetStopTlProviderTransport @ 0x1C01A0F94
 * Callers:
 *     TcpStopProviderModule @ 0x1C01242B0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C0135E90 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0137220 (RawStopProviderModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
