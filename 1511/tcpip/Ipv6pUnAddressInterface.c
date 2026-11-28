/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C00A19F0
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C00A1B58 (IppStopRouterDiscovery.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00A1BBC (IppUnAddressInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0175A88 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

__int64 __fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 40LL);
  if ( (v2 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2LL);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 392) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
