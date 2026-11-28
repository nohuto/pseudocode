/*
 * XREFs of ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180029728
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180029A7C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HKEY v3; // rbx
  HKEY *phkResult; // rax
  HKEY v5; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v3 = 0LL;
  if ( (int)StringCchPrintfW(
              (wchar_t *)SubKey,
              0x104uLL,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
               "%s\\SplashScreen\\%s",
              a3,
              a2) >= 0 )
  {
    hKey[0] = 0LL;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, phkResult) )
    {
      v5 = hKey[0];
    }
    else
    {
      v3 = hKey[0];
      v5 = 0LL;
      hKey[0] = 0LL;
    }
    if ( v5 )
      RegCloseKey(v5);
  }
  return v3;
}
