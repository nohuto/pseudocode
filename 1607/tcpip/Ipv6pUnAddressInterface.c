/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C00B2E20
 * Callers:
 *     <none>
 * Callees:
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C00B2E6C (IppStopRouterDiscovery.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0183348 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

char *__fastcall Ipv6pUnAddressInterface(_QWORD *a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock((__int64)a1);
  v2 = *(unsigned int *)(a1[5] + 40LL);
  if ( (v2 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2LL);
  if ( (a1[50] & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*a1 + 40LL) + 160LL))(a1);
    *((_BYTE *)a1 + 400) |= 2u;
  }
  if ( (*((_BYTE *)a1 + 401) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
