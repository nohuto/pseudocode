/*
 * XREFs of ?CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5928
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x1800D1E98 (--$Make@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@$$V@Details@WRL@Micro.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::CreateInstance(
        char *a1,
        struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase **a2)
{
  struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *v4; // rdi
  int v5; // ebx
  struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase,>(&v7);
  v4 = v7;
  if ( v7 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7 + 32,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v7 = 0LL;
      *a2 = v4;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
