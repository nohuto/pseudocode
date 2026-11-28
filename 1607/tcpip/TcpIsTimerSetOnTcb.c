/*
 * XREFs of TcpIsTimerSetOnTcb @ 0x1C011B790
 * Callers:
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TcpIsTimerSetOnTcb(__int64 a1, char a2)
{
  return *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 748) != 0;
}
