/*
 * XREFs of ?_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801D0FD4
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1801D2C00 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsAllowedFallbackUriScheme(const wchar_t *pszScheme)
{
  char v2; // bl

  v2 = 0;
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"http")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"https")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"ms-windows-store") )
  {
    return 1;
  }
  return v2;
}
