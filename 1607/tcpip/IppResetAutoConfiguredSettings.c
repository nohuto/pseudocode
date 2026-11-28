/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C00AF34C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00AF3A0 (IppValidateSettingsOnReconnectWorker.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00C2950 (IppSetDhcpOperationalStatus.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01591A4 (IppHandlePrefixSharingChanged.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C007CC40 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 *a1, __int64 a2)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( *(int **)(*a1 + 40) == &Ipv4Global )
  {
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  }
  else
  {
    Ipv6pResetAutoConfiguredAddresses(a1, a2);
    Ipv6pResetAutoConfiguredRoutes(a1, v3);
    Ipv6pResetAutoConfiguredParameters(a1);
  }
}
