/*
 * XREFs of OlmDereferenceConnection @ 0x1C0125630
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C012F474 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012F868 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012F9B0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012FCE8 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C0130BF4 (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C0131360 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C0131490 (TcpUpdateOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall OlmDereferenceConnection(__int64 a1, KIRQL a2)
{
  --*(_DWORD *)(*(_QWORD *)(a1 + 672) + 20LL);
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) == 0 || *(_DWORD *)(*(_QWORD *)(a1 + 672) + 20LL) )
    KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
  else
    TcpInitiateUpload((PKSPIN_LOCK)a1);
}
