/*
 * XREFs of InetStopNlClientTransport @ 0x1C01876EC
 * Callers:
 *     TcpStopNetworkModule @ 0x1C012CDF0 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C012FDD0 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C0131140 (RawStopNetworkModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
