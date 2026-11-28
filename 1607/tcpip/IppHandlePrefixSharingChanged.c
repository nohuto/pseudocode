/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C01591A4
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     IppDeleteSitePrefixes @ 0x1C00B26EC (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 404) & 1) != 0 )
    IppResetAutoConfiguredSettings((__int64 *)a1, 0LL);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
