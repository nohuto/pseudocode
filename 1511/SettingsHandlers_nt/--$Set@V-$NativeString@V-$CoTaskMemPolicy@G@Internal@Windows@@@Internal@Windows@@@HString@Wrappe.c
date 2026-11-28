/*
 * XREFs of ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001EEC8
 * Callers:
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x1800276F8 (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180075CFC (-SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180075E20 (-SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?get_Id@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180104D10 (-get_Id@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18024D63C (-Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180251C0C (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180251F58 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180025D20 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        Microsoft::WRL::Wrappers::HString *a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // rax

  v2 = *a2;
  result = 2147500035LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    if ( v4 <= 0xFFFFFFFF )
      return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v4);
    else
      return 2147942934LL;
  }
  return result;
}
