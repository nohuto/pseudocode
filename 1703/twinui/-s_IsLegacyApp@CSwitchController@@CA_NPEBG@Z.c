/*
 * XREFs of ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z @ 0x1800FCA7C
 * Callers:
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x180089EF8 (-_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z.c)
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall CSwitchController::s_IsLegacyApp(const wchar_t *pszAumid)
{
  bool v1; // bl
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+20h] [rbp-28h] BYREF
  int fIsLegacyAppQuirkEnabled; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  if ( CallerIdentity::GetPackageFullNameFromAppId(pszAumid, &spszPackageFullName._pszStringData) >= 0
    && (int)QuirkIsEnabledForPackage(
              spszPackageFullName._pszStringData,
              pszAumid,
              1114112LL,
              &fIsLegacyAppQuirkEnabled,
              spszPackageFullName._pszStringData) >= 0 )
  {
    v1 = fIsLegacyAppQuirkEnabled != 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  return v1;
}
