/*
 * XREFs of InetStopTlProviderTransport @ 0x1C01B3874
 * Callers:
 *     TcpStopProviderModule @ 0x1C0129400 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C013CC90 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C013E230 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
