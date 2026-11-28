/*
 * XREFs of OlmQueryReceiveCallInProgress @ 0x1C0120268
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C0128D88 (TcpOffloadAbortRequest.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryReceiveCallInProgress(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v3; // eax

  v2 = *(_QWORD *)(a1 + 672);
  v3 = *(_DWORD *)(v2 + 80);
  if ( (v3 & 0x20000) == 0 )
    return 0;
  if ( a2 )
    *(_DWORD *)(v2 + 80) = v3 | 0x80000;
  return 1;
}
