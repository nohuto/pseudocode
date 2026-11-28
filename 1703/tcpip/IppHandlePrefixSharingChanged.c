/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C015C634
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0093C98 (IppResetAutoConfiguredSettings.c)
 *     IppDeleteSitePrefixes @ 0x1C00B6C04 (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 404) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0LL);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
