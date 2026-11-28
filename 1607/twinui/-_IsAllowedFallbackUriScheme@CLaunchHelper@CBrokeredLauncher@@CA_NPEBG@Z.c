/*
 * XREFs of ?_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D7B34
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D68A0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1802D9590 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsAllowedFallbackUriScheme(LPCWCH lpString1)
{
  char v2; // bl

  v2 = 0;
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"http")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"https")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"ms-windows-store") )
  {
    return 1;
  }
  return v2;
}
