/*
 * XREFs of TcpCanAssassinateTimeWaitTcb @ 0x1C012A184
 * Callers:
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C0129A54 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanAssassinateTimeWaitTcb(__int64 a1, int a2, _DWORD *a3)
{
  if ( a2 - *(_DWORD *)(a1 + 108) < 0 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 112) + 128000;
  return 1;
}
