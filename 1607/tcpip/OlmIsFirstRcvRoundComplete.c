/*
 * XREFs of OlmIsFirstRcvRoundComplete @ 0x1C01259E4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmIsFirstRcvRoundComplete(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // eax
  int v3; // eax

  v1 = *(_QWORD *)(a1 + 672);
  if ( !v1 || (v2 = *(_DWORD *)(v1 + 80), (v2 & 2) != 0) )
    LOBYTE(v3) = 0;
  else
    return (v2 >> 26) & 1;
  return v3;
}
