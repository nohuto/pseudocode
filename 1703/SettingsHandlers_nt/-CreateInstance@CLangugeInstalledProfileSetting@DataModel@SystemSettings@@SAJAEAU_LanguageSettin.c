/*
 * XREFs of ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F7E20
 * Callers:
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FC6AC (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F42A8 (--$Make@VCLangugeInstalledProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FB47C (-Register@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CLangugeInstalledProfileSetting **a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInstalledProfileSetting>((__int64)&v8);
  v4 = v8;
  if ( v8 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v8 + 240,
           a1[1],
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v4 + 264,
             a1[2],
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v5 >= 0 )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v4 + 288,
               a1[4],
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v5 >= 0 )
        {
          *(_DWORD *)(v4 + 312) = *((_DWORD *)a1 + 14);
          *(_DWORD *)(v4 + 328) = *((_DWORD *)a1 + 18);
          *(_BYTE *)(v4 + 316) = 1;
          SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(v6, v4);
          v8 = 0LL;
          *a2 = (struct SystemSettings::DataModel::CLangugeInstalledProfileSetting *)v4;
        }
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v8);
  return (unsigned int)v5;
}
