/*
 * XREFs of ?_IsDefaultBrowserIE@@YA_NXZ @ 0x1803F8D90
 * Callers:
 *     ?_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803F8E80 (-_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char _IsDefaultBrowserIE(void)
{
  char v0; // bl
  LPCWCH lpString1; // [rsp+30h] [rbp-79h] BYREF
  __int64 v3; // [rsp+38h] [rbp-71h]
  __int64 v4; // [rsp+40h] [rbp-69h]
  WCHAR String1[80]; // [rsp+50h] [rbp-59h] BYREF

  lpString1 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v3 = -1LL;
  v4 = -1LL;
  if ( (int)GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])String1, (unsigned __int16 **)&lpString1) < 0
    || (v0 = 1, CompareStringOrdinal(String1, -1, L"IE.HTTP", -1, 1) != 2)
    || CompareStringOrdinal(&String1[39], -1, L"IE.HTTPS", -1, 1) != 2
    || CompareStringOrdinal(lpString1, -1, L"Microsoft.InternetExplorer.Default", -1, 1) != 2 )
  {
    v0 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v0;
}
