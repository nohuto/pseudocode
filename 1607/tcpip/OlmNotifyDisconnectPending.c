/*
 * XREFs of OlmNotifyDisconnectPending @ 0x1C0125B3C
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012F868 (TcpOffloadDisconnectRequest.c)
 * Callees:
 *     <none>
 */

void __fastcall OlmNotifyDisconnectPending(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 672);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 80);
    if ( (v2 & 2) == 0 )
      *(_DWORD *)(v1 + 80) = v2 | 8;
  }
}
