/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x1800D5248
 * Callers:
 *     ?GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6860 (-GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6990 (-GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D1528 (--$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
        char *a1,
        char *a2,
        struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting **a3)
{
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v6; // r10
  signed int v7; // ebx
  signed int v8; // eax
  signed int v9; // eax
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting,>((__int64 *)&v11);
  v6 = v11;
  v7 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    if ( a1 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v11 + 280,
             a1,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v11;
      v7 = v8;
    }
    if ( v7 >= 0 )
    {
      if ( a2 )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v6 + 304,
               a2,
               0xFFFFFFFFFFFFFFFFuLL);
        v6 = v11;
        v7 = v9;
      }
      if ( v7 >= 0 )
      {
        v11 = 0LL;
        *a3 = v6;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
