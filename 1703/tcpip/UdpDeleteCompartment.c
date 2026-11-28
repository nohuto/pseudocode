/*
 * XREFs of UdpDeleteCompartment @ 0x1C01342D0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01A0008 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PERESOURCE *a1)
{
  InetDeletePortPool(*a1);
  ExFreePoolWithTag(a1, 0x6F436455u);
}
