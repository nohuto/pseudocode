/*
 * XREFs of UdpDeleteCompartment @ 0x1C013B170
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C01B28EC (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(PVOID *P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}
