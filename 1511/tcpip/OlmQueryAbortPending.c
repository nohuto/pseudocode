/*
 * XREFs of OlmQueryAbortPending @ 0x1C012000C
 * Callers:
 *     TcpOffloadDisconnectRequest @ 0x1C0129178 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C012A504 (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryAbortPending(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 672);
  v2 = *(_DWORD *)(v1 + 80);
  if ( (v2 & 0x40) == 0 )
    return 0;
  *(_DWORD *)(v1 + 80) = v2 & 0xFFFFFFBF;
  return 1;
}
