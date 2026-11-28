/*
 * XREFs of OlmQueryAbortPending @ 0x1C012C794
 * Callers:
 *     TcpOffloadDisconnectRequest @ 0x1C01342E8 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadReceiveRequest @ 0x1C0134CE4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C0135704 (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryAbortPending(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 696);
  v2 = *(_DWORD *)(v1 + 80);
  if ( (v2 & 0x40) == 0 )
    return 0;
  *(_DWORD *)(v1 + 80) = v2 & 0xFFFFFFBF;
  return 1;
}
