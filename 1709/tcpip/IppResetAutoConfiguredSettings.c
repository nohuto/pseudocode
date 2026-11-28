/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C00A258C
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C00099C0 (IpFlcUpdateSubInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0010A50 (IppValidateSettingsOnReconnectWorker.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0166B3C (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C01677B0 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C000F7C0 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009F2B0 (Ipv4pResetAutoConfiguredRoutes.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
