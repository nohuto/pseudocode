/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C00A497C
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C00A46C8 (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C0134E04 (ShimGetFwdLayerArrivalIFInfo.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0138C24 (NlShimFillFwEdgeInfo.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 *     IdpGetArrivalIfLuid @ 0x1C0206370 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IppInspectFindInterfaceByIndex(int a1, __int64 a2, unsigned int a3)
{
  int *v3; // rax
  volatile signed __int32 *CompartmentById; // rax
  __int64 v6; // rdi
  __int64 InterfaceByIndex; // rbx

  v3 = &Ipv4Global;
  if ( a1 )
    v3 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v3, a2);
  v6 = (__int64)CompartmentById;
  if ( CompartmentById
    && (InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3),
        IppDereferenceCompartment(v6),
        InterfaceByIndex) )
  {
    return InterfaceByIndex;
  }
  else
  {
    return 0LL;
  }
}
