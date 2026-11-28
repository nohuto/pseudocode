/*
 * XREFs of ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x18010DB18
 * Callers:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18010DD60 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall BrowserReplacementVariant::Private::IsBrowserReplacementActivated(
        BrowserReplacementVariant::Private *this)
{
  bool v1; // bl
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\EdgeUpdate\\ClientState\\{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}",
          0,
          0x20219u,
          &hkey) )
  {
    v1 = RegGetValueW(hkey, 0LL, L"BrowserReplacement", 0xFFFFu, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hkey);
  }
  return v1;
}
