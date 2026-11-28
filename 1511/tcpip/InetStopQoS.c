/*
 * XREFs of InetStopQoS @ 0x1C0187868
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C012CB90 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C012FD40 (UdpStopQoSClientModule.c)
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
