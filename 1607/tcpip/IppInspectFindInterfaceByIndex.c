/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C001EA0C
 * Callers:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C008521C (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C013CF60 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C0217380 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 */

__int64 __fastcall IppInspectFindInterfaceByIndex(int a1, unsigned int a2, unsigned int a3)
{
  int *v3; // rax
  __int64 CompartmentById; // rax
  void *v6; // rdi
  __int64 InterfaceByIndex; // rbx

  v3 = &Ipv4Global;
  if ( a1 )
    v3 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v3, a2);
  v6 = (void *)CompartmentById;
  if ( CompartmentById
    && (InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3), IppDereferenceCompartment(v6), InterfaceByIndex) )
  {
    return InterfaceByIndex;
  }
  else
  {
    return 0LL;
  }
}
