/*
 * XREFs of ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1802D9590
 * Callers:
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D6C9C (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D7B34 (-_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D8028 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D969C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 * Callees:
 *     <none>
 */

bool __fastcall CBrokeredLauncher::CLaunchHelper::_StringEquals(LPCWCH lpString1, const WCHAR *a2)
{
  return CompareStringEx(&pszDefault, 1u, lpString1, -1, a2, -1, 0LL, 0LL, 0LL) == 2;
}
