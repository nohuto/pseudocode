/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F7440
 * Callers:
 *     ?_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FC5EC (-_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F3658 (--$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CLanguageAvailableProfileSetting **a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfileSetting>(&v7);
  v4 = v7;
  if ( v7 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v7 + 208,
           a1[1],
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v4 + 256,
             a1[2],
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v5 >= 0 )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v4 + 280,
               a1[3],
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v5 >= 0 )
        {
          *(_DWORD *)(v4 + 304) = *((_DWORD *)a1 + 15);
          *(_BYTE *)(v4 + 308) = *((_BYTE *)a1 + 64);
          v7 = 0LL;
          *a2 = (struct SystemSettings::DataModel::CLanguageAvailableProfileSetting *)v4;
        }
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v5;
}
