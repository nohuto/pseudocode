/*
 * XREFs of ?CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z @ 0x180020D54
 * Callers:
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021160 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@@Z @ 0x18001FF70 (--$MakeAndInitialize@VCKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@V123@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        char a2,
        struct SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting,SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting,>((__int64 *)&v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)v12 + 256,
           a1,
           -1LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_BYTE *)v12 + 280) = a2;
      v9 = v12;
      v12 = 0LL;
      *a3 = v9;
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 717LL;
  }
  else
  {
    v8 = 716LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v7;
}
