/*
 * XREFs of ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18000B67C
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18000CFC0 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsLegacyApp(const wchar_t *aumid, bool *isLegacyApp)
{
  HRESULT PackageFullNameFromAppId; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFullName; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int isLegacyAppQuirkEnabled; // [rsp+58h] [rbp+10h] BYREF

  *isLegacyApp = 0;
  memset(&packageFullName, 0, sizeof(packageFullName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
  packageFullName._cchStringData = -1LL;
  packageFullName._cchStringDataCapacity = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(aumid, &packageFullName._pszStringData);
  v5 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v7 = 38;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\applicationhost\\applicationhost.cpp",
      PackageFullNameFromAppId);
    goto LABEL_4;
  }
  PackageFullNameFromAppId = QuirkIsEnabledForPackage(
                               packageFullName._pszStringData,
                               aumid,
                               1114112LL,
                               &isLegacyAppQuirkEnabled,
                               -2LL);
  v5 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v7 = 46;
    goto LABEL_7;
  }
  *isLegacyApp = isLegacyAppQuirkEnabled != 0;
  v5 = 0;
LABEL_4:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
  return v5;
}
