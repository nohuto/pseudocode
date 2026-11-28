/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C0166B3C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDeleteSitePrefixes @ 0x1C0001D74 (IppDeleteSitePrefixes.c)
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A258C (IppResetAutoConfiguredSettings.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 404) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
