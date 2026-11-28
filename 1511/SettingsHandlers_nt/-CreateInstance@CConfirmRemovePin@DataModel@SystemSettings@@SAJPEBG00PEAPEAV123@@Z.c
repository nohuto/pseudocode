/*
 * XREFs of ?CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1801D81B4
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCConfirmRemovePin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConfirmRemovePin@DataModel@SystemSettings@@@12@XZ @ 0x1801D0EA0 (--$Make@VCConfirmRemovePin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CConfirmRemovePin::CreateInstance(
        size_t *a1,
        size_t *a2,
        size_t *a3,
        struct SystemSettings::DataModel::CConfirmRemovePin **a4)
{
  struct SystemSettings::DataModel::CConfirmRemovePin *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::DataModel::CConfirmRemovePin *v15; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConfirmRemovePin>((__int64 *)&v15);
  v8 = v15;
  if ( v15 )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15 + 200,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v8 + 224,
              a2,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v8 + 248,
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
        v11 = 2524LL;
      }
      else
      {
        v11 = 2523LL;
      }
    }
    else
    {
      v11 = 2522LL;
    }
    v10 = (unsigned int)v12;
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 2521LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v9;
}
