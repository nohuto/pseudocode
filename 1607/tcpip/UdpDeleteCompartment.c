/*
 * XREFs of UdpDeleteCompartment @ 0x1C0135CD0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C0196334 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PERESOURCE *a1)
{
  InetDeletePortPool(*a1);
  ExFreePoolWithTag(a1, 0x6F436455u);
}
