/*
 * XREFs of ?SetSplashScreenProperties@@YAJPEBG000@Z @ 0x1805D5858
 * Callers:
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059C07C (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 *     ?GetRegkeyFromAppId@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1805D5510 (-GetRegkeyFromAppId@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall SetSplashScreenProperties(const unsigned __int16 *a1, BYTE *a2, void **a3, BYTE *a4)
{
  int RegkeyFromAppId; // ebx
  HKEY v8; // rcx
  HKEY hKey; // [rsp+20h] [rbp-38h] BYREF

  hKey = 0LL;
  RegkeyFromAppId = GetRegkeyFromAppId(a1, &hKey, a3);
  if ( RegkeyFromAppId >= 0 )
  {
    RegkeyFromAppId = SHRegSetStringW(hKey, 0LL, L"AppName", a2);
    if ( RegkeyFromAppId >= 0 )
    {
      RegkeyFromAppId = SHRegSetStringW(hKey, 0LL, L"BackgroundColor", (BYTE *)a3);
      if ( RegkeyFromAppId >= 0 )
        RegkeyFromAppId = SHRegSetStringW(hKey, 0LL, L"Image", a4);
    }
  }
  v8 = hKey;
  hKey = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  return (unsigned int)RegkeyFromAppId;
}
