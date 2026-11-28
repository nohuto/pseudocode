/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C0001060
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C00010BC (IppStopRouterDiscovery.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0001128 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock();
  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 36LL);
  if ( (v2 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2LL);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 400) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
