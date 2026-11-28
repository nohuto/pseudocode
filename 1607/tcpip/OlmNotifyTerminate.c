/*
 * XREFs of OlmNotifyTerminate @ 0x1C00C2AFC
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmNotifyTerminate(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v4; // eax

  v2 = *(_QWORD *)(a1 + 672);
  if ( !v2 )
    return 0LL;
  v4 = *(_DWORD *)(v2 + 80);
  if ( (v4 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v2 + 80) = v4 | 1;
  return OlmPrecludeOffload(v2, a2);
}
