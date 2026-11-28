/*
 * XREFs of ?CreateInstance@CVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800A9740
 * Callers:
 *     ?GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800AA1E0 (-GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@@12@XZ @ 0x1800A8684 (--$Make@VCVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CVPNProxyAutomaticConfigScript::CreateInstance(
        size_t *a1,
        struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript **a2)
{
  struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *v4; // rdi
  int v5; // ebx
  SystemSettings::DataModel::CProxyAutomaticConfigScript *v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CVPNProxyAutomaticConfigScript>(&v7);
  v4 = v7;
  if ( v7 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7 + 192,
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
