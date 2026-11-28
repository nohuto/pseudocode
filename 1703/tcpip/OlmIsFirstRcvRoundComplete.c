/*
 * XREFs of OlmIsFirstRcvRoundComplete @ 0x1C0124D8C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmIsFirstRcvRoundComplete(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // eax
  int v3; // eax

  v1 = *(_QWORD *)(a1 + 696);
  if ( !v1 || (v2 = *(_DWORD *)(v1 + 80), (v2 & 2) != 0) )
    LOBYTE(v3) = 0;
  else
    return (v2 >> 26) & 1;
  return v3;
}
