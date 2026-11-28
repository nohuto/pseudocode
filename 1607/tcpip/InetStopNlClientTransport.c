/*
 * XREFs of InetStopNlClientTransport @ 0x1C019704C
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0133620 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C0137E00 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C01391B0 (RawStopNetworkModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
