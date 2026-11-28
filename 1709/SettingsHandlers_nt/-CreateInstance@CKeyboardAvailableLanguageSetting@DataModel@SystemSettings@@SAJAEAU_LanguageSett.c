/*
 * XREFs of ?CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180020C48
 * Callers:
 *     ?_AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180021EF8 (-_AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@@Z @ 0x18001FEE4 (--$MakeAndInitialize@VCKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@V123@$$V@Detai.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::CreateInstance(
        struct _LanguageSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardAvailableLanguageSetting,SystemSettings::DataModel::CKeyboardAvailableLanguageSetting,>((__int64 *)&v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)v10 + 224,
           *((_QWORD *)a1 + 1),
           -1LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char *)v10 + 272,
             *((_QWORD *)a1 + 2),
             -1LL);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char *)v10 + 296,
               *((_QWORD *)a1 + 3),
               -1LL);
        v5 = v4;
        if ( v4 >= 0 )
        {
          *((_DWORD *)v10 + 80) = *((_DWORD *)a1 + 15);
          v7 = v10;
          v10 = 0LL;
          v5 = 0;
          *a2 = v7;
          goto LABEL_11;
        }
        v6 = 588LL;
      }
      else
      {
        v6 = 587LL;
      }
    }
    else
    {
      v6 = 586LL;
    }
  }
  else
  {
    v6 = 585LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v5;
}
