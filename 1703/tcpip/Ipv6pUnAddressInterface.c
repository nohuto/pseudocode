/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C00B5FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C00B601C (IppStopRouterDiscovery.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C00B6088 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B70B4 (IppUnAddressInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall Ipv6pUnAddressInterface(_QWORD *a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock();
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
