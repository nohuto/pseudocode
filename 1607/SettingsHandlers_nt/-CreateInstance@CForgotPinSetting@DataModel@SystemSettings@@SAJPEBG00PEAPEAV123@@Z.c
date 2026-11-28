/*
 * XREFs of ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x180203D4C
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802070E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCForgotPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FBCFC (--$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFor.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::CreateInstance(
        char *a1,
        char *a2,
        char *a3,
        struct SystemSettings::DataModel::CForgotPinSetting **a4)
{
  struct SystemSettings::DataModel::CForgotPinSetting *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::DataModel::CForgotPinSetting *v15; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CForgotPinSetting>((__int64 *)&v15);
  v8 = v15;
  if ( v15 )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15 + 208,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v8 + 232,
              a2,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v8 + 256,
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v15 = 0LL;
          *a4 = v8;
          v9 = 0;
          goto LABEL_12;
        }
        v11 = 3025LL;
      }
      else
      {
        v11 = 3024LL;
      }
    }
    else
    {
      v11 = 3023LL;
    }
    v10 = (unsigned int)v12;
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 3022LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v9;
}
