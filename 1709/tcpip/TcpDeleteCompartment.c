/*
 * XREFs of TcpDeleteCompartment @ 0x1C011FD30
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01B28EC (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}
