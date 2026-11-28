/*
 * XREFs of TcpCanAssassinateTimeWaitTcb @ 0x1C012F1D4
 * Callers:
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C012EA1C (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanAssassinateTimeWaitTcb(__int64 a1, int a2, _DWORD *a3)
{
  char result; // al

  result = 1;
  if ( a2 - *(_DWORD *)(a1 + 112) < 0 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 116) + 128000;
  return result;
}
