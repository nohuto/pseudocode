/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C017E790
 * Callers:
 *     <none>
 * Callees:
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C00B2E6C (IppStopRouterDiscovery.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C01648B0 (IppFindAndDereferenceMulticastGroup.c)
 */

char *__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (__int64)&in4addr_allnodesonlink);
  if ( (a1[400] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    a1[400] |= 2u;
  }
  if ( (a1[401] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1, v2, v3);
  return IppResetAllMulticastGroups(a1);
}
