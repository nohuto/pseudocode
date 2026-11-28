/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C014F374
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x1C00A14D4 (IppDeleteSitePrefixes.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 396) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0LL);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
