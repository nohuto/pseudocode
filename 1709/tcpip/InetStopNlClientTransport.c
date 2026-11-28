/*
 * XREFs of InetStopNlClientTransport @ 0x1C01B383C
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0138600 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C013D570 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C013ECA0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
