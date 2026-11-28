/*
 * XREFs of InetStopQoS @ 0x1C01A1124
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C0131A20 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C0136530 (UdpStopQoSClientModule.c)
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
