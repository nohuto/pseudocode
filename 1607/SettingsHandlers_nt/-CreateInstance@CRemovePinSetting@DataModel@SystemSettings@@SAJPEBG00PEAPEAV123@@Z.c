/*
 * XREFs of ?CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1802042CC
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802070E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCRemovePinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemovePinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FC21C (--$Make@VCRemovePinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::CreateInstance(
        char *a1,
        char *a2,
        char *a3,
        struct SystemSettings::DataModel::CRemovePinSetting **a4)
{
  struct SystemSettings::DataModel::CRemovePinSetting *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::DataModel::CRemovePinSetting *v15; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemovePinSetting>((__int64 *)&v15);
  v8 = v15;
  if ( v15 )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15 + 216,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v8 + 240,
              a2,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v8 + 264,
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
        v11 = 2454LL;
      }
      else
      {
        v11 = 2453LL;
      }
    }
    else
    {
      v11 = 2452LL;
    }
    v10 = (unsigned int)v12;
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 2451LL;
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
