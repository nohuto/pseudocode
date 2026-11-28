/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C0013824
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C001585C (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C0143DAC (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C024006C (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IppInspectFindInterfaceByIndex(int a1, __int64 a2, unsigned int a3)
{
  bool v4; // zf
  int *v5; // rcx
  __int64 CompartmentById; // rax
  void *v7; // rdi
  __int64 InterfaceByIndex; // rbx

  v4 = a1 == 0;
  v5 = &Ipv4Global;
  if ( !v4 )
    v5 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById(v5, a2);
  v7 = (void *)CompartmentById;
  if ( CompartmentById
    && (InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3), IppDereferenceCompartment(v7), InterfaceByIndex) )
  {
    return InterfaceByIndex;
  }
  else
  {
    return 0LL;
  }
}
