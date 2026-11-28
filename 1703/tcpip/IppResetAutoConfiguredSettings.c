/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C0093C98
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C008C1E0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0093FB0 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C015C634 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C015D16C (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     <none>
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, __int64 a2)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
