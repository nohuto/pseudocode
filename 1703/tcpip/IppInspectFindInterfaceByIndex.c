/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C0048038
 * Callers:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A58E0 (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C013BA38 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C022C074 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 */

__int64 __fastcall IppInspectFindInterfaceByIndex(int a1, __int64 a2, unsigned int a3)
{
  bool v4; // zf
  int *v5; // rcx
  __int64 CompartmentById; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rdi
  __int64 InterfaceByIndex; // rbx

  v4 = a1 == 0;
  v5 = &Ipv4Global;
  if ( !v4 )
    v5 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById(v5, a2);
  v9 = (void *)CompartmentById;
  if ( CompartmentById
    && (InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3, v7, v8),
        IppDereferenceCompartment(v9),
        InterfaceByIndex) )
  {
    return InterfaceByIndex;
  }
  else
  {
    return 0LL;
  }
}
