/*
 * XREFs of OlmDereferenceConnection @ 0x1C01249A4
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C012D7E0 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012DBE4 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012DD30 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012E090 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C012F798 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C012F8D0 (TcpUpdateOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall OlmDereferenceConnection(__int64 a1, KIRQL a2)
{
  --*(_DWORD *)(*(_QWORD *)(a1 + 696) + 20LL);
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) == 0 || *(_DWORD *)(*(_QWORD *)(a1 + 696) + 20LL) )
    KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
  else
    TcpInitiateUpload((PKSPIN_LOCK)a1);
}
