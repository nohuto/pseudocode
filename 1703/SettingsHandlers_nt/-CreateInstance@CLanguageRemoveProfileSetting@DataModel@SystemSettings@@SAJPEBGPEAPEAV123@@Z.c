/*
 * XREFs of ?CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7A88
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9820 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F3E68 (--$Make@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::CreateInstance(
        char *a1,
        struct SystemSettings::DataModel::CLanguageRemoveProfileSetting **a2)
{
  int v4; // ebx
  struct SystemSettings::DataModel::CLanguageRemoveProfileSetting *v5; // rcx
  struct SystemSettings::DataModel::CLanguageRemoveProfileSetting *v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageRemoveProfileSetting>((__int64)&v7);
  if ( v7 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7 + 240,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v7);
  return (unsigned int)v4;
}
