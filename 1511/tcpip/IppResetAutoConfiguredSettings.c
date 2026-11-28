/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C00A4FF8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C0089720 (IpFlcUpdateSubInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C008C700 (IppValidateSettingsOnReconnectWorker.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00BAAB0 (IppSetDhcpOperationalStatus.c)
 *     IppHandlePrefixSharingChanged @ 0x1C014F374 (IppHandlePrefixSharingChanged.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00A5044 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A5068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A53C8 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  Ipv6pResetAutoConfiguredAddresses(a1, a2);
  Ipv6pResetAutoConfiguredRoutes(a1, v3);
  return Ipv6pResetAutoConfiguredParameters(a1);
}
