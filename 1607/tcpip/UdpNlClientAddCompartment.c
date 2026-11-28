/*
 * XREFs of UdpNlClientAddCompartment @ 0x1C008DD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(UdpCompartmentSet, *(unsigned int *)(a1 + 8));
}
