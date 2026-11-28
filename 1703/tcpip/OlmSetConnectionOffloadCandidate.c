/*
 * XREFs of OlmSetConnectionOffloadCandidate @ 0x1C0125FA0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

void __fastcall OlmSetConnectionOffloadCandidate(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 696);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 80);
    if ( (v2 & 2) == 0 )
      *(_DWORD *)(v1 + 80) = v2 | 0x1000000;
  }
}
