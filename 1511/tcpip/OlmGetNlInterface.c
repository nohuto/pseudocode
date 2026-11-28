/*
 * XREFs of OlmGetNlInterface @ 0x1C011F3D4
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpOffloadAbortRequest @ 0x1C0128D88 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C0129178 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadForwardDatagrams @ 0x1C01295F8 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveReturnMiniport @ 0x1C012A2B0 (TcpOffloadReceiveReturnMiniport.c)
 *     TcpOffloadSendRequest @ 0x1C012A504 (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetNlInterface(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 672);
  v2 = *(_QWORD *)(v1 + 56);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 48) + 16LL) + 24LL) == 2 )
    return *(_QWORD *)(v2 + 40);
  else
    return *(_QWORD *)(v2 + 96);
}
