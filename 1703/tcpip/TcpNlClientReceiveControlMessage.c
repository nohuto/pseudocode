/*
 * XREFs of TcpNlClientReceiveControlMessage @ 0x1C00BBB20
 * Callers:
 *     <none>
 * Callees:
 *     TcpControlReceive @ 0x1C00BBB60 (TcpControlReceive.c)
 */

void __fastcall TcpNlClientReceiveControlMessage(_QWORD *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  TcpControlReceive(*a1, a1[1]);
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
