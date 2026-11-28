/*
 * XREFs of OlmNotifyTerminate @ 0x1C00A2868
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C00694D4 (TcpSetTcbConnectionObject.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 * Callees:
 *     OlmPrecludeOffload @ 0x1C012C660 (OlmPrecludeOffload.c)
 */

__int64 __fastcall OlmNotifyTerminate(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // eax

  v2 = *(_QWORD *)(a1 + 696);
  if ( !v2 )
    return 0LL;
  v3 = *(_DWORD *)(v2 + 80);
  if ( (v3 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v2 + 80) = v3 | 1;
  return OlmPrecludeOffload(v2, a2);
}
