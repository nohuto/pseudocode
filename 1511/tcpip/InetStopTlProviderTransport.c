/*
 * XREFs of InetStopTlProviderTransport @ 0x1C018771C
 * Callers:
 *     TcpStopProviderModule @ 0x1C011E9B0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C012F6E0 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C01308C0 (RawStopProviderModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
