/*
 * XREFs of OlmGetNlInterface @ 0x1C0124D3C
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpOffloadAbortRequest @ 0x1C012D7E0 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012DBE4 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012E090 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveReturnMiniport @ 0x1C012ED80 (TcpOffloadReceiveReturnMiniport.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetNlInterface(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 696);
  v2 = *(_QWORD *)(v1 + 56);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 48) + 16LL) + 24LL) == 2 )
    return *(_QWORD *)(v2 + 40);
  else
    return *(_QWORD *)(v2 + 96);
}
