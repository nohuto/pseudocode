/*
 * XREFs of TcpDeleteCompartment @ 0x1C011AEF0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C0196334 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(PERESOURCE *a1)
{
  InetDeletePortPool(*a1);
  ExFreePoolWithTag(a1, 0x6F436354u);
}
