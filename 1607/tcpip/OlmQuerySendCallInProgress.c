/*
 * XREFs of OlmQuerySendCallInProgress @ 0x1C01266E0
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C012F474 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012F868 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadSendRequest @ 0x1C0130BF4 (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQuerySendCallInProgress(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v3; // eax

  v2 = *(_QWORD *)(a1 + 672);
  v3 = *(_DWORD *)(v2 + 80);
  if ( (v3 & 0x8000) == 0 )
    return 0;
  if ( a2 )
    *(_DWORD *)(v2 + 80) = v3 | 0x40000;
  return 1;
}
