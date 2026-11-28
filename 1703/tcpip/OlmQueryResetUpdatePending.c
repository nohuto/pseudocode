/*
 * XREFs of OlmQueryResetUpdatePending @ 0x1C0125B08
 * Callers:
 *     OlmNotifyOffloadComplete @ 0x1C0124F18 (OlmNotifyOffloadComplete.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryResetUpdatePending(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 696);
  if ( (*(_DWORD *)(v1 + 80) & 0x600) != 0x200 )
    return 0;
  result = 1;
  *(_DWORD *)(v1 + 80) = *(_DWORD *)(v1 + 80) & 0xFFFFF9FF | 0x400;
  return result;
}
