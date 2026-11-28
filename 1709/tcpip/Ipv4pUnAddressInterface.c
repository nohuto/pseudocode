/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C00010BC (IppStopRouterDiscovery.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00011AC (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  IppUnAddressInterfaceUnderLock();
  IppFindAndDereferenceMulticastGroup(a1, &in4addr_allnodesonlink);
  if ( (a1[400] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    a1[400] |= 2u;
  }
  if ( (a1[401] & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
