/*
 * XREFs of ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00_NPEAPEAV123@@Z @ 0x1801D8384
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCForgotPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801D1010 (--$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFor.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::CreateInstance(
        size_t *a1,
        size_t *a2,
        size_t *a3,
        char a4,
        struct SystemSettings::DataModel::CForgotPinSetting **a5)
{
  struct SystemSettings::DataModel::CForgotPinSetting **v9; // rsi
  struct SystemSettings::DataModel::CForgotPinSetting **v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = a5;
  *a5 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CForgotPinSetting>((__int64 *)&a5);
  v10 = a5;
  if ( a5 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(a5 + 24),
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)(v10 + 27),
              a2,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)(v10 + 30),
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
        v11 = v14;
        if ( v14 >= 0 )
        {
          *((_BYTE *)v10 + 264) = a4;
          a5 = 0LL;
          *v9 = (struct SystemSettings::DataModel::CForgotPinSetting *)v10;
          v11 = 0;
          goto LABEL_12;
        }
        v13 = 3006LL;
      }
      else
      {
        v13 = 3005LL;
      }
    }
    else
    {
      v13 = 3004LL;
    }
    v12 = (unsigned int)v14;
  }
  else
  {
    v11 = -2147024882;
    v12 = 2147942414LL;
    v13 = 3003LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v12);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v11;
}
