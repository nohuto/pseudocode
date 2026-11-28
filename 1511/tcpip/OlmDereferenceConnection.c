/*
 * XREFs of OlmDereferenceConnection @ 0x1C011F054
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C0128D88 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C0129178 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C01292C0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardDatagrams @ 0x1C01295F8 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C012A504 (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C012AC74 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C012ADA4 (TcpUpdateOffload.c)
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
