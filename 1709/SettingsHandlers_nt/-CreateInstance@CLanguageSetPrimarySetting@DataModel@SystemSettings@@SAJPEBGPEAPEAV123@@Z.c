/*
 * XREFs of ?CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D58A0
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D1DBC (--$Make@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::CreateInstance(
        char *a1,
        struct SystemSettings::DataModel::CLanguageSetPrimarySetting **a2)
{
  signed int v4; // ebx
  struct SystemSettings::DataModel::CLanguageSetPrimarySetting *v5; // rcx
  struct SystemSettings::DataModel::CLanguageSetPrimarySetting *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSetPrimarySetting,>((__int64)&v7);
  v4 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7 + 256,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
