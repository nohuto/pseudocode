/*
 * XREFs of InetStopQoS @ 0x1C01B3A84
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C01382E0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C013D470 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
