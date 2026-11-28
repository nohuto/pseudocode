/*
 * XREFs of OlmNotifyTerminate @ 0x1C00ADF70
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpCloseTcb @ 0x1C0118644 (TcpCloseTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmNotifyTerminate(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // eax

  v2 = *(_QWORD *)(a1 + 672);
  if ( !v2 )
    return 0LL;
  v3 = *(_DWORD *)(v2 + 80);
  if ( (v3 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v2 + 80) = v3 | 1;
  return OlmPrecludeOffload(v2, a2);
}
