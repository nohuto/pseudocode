/*
 * XREFs of InetStopQoS @ 0x1C01971C8
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C01333A0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C0137D50 (UdpStopQoSClientModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
