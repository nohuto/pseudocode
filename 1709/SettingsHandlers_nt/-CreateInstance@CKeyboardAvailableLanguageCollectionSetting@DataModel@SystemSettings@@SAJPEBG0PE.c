/*
 * XREFs of ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180020B68
 * Callers:
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021160 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021750 (-GetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18001FE0C (--$Make@VCKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting **a3)
{
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting,>((__int64 *)&v13);
  v6 = v13;
  if ( v13 )
  {
    if ( a1 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char *)v13 + 256,
             a1,
             -1LL);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 522LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_13;
      }
      v6 = v13;
    }
    if ( a2 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char *)v6 + 280,
             a2,
             -1LL);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 526LL;
        goto LABEL_10;
      }
      v6 = v13;
    }
    v13 = 0LL;
    v7 = 0;
    *a3 = v6;
    goto LABEL_13;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x207,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)0x8007000ELL,
    v11);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
