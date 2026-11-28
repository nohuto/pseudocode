/*
 * XREFs of ?CreateInstance@CVPNProxyAutomaticDetection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800A97D0
 * Callers:
 *     ?GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800AA1E0 (-GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCVPNProxyAutomaticDetection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNProxyAutomaticDetection@DataModel@SystemSettings@@@12@XZ @ 0x1800A872C (--$Make@VCVPNProxyAutomaticDetection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CVPNProxyAutomaticDetection::CreateInstance(
        size_t *a1,
        struct SystemSettings::DataModel::CVPNProxyAutomaticDetection **a2)
{
  int v4; // ebx
  struct SystemSettings::DataModel::CVPNProxyAutomaticDetection *v5; // rcx
  SystemSettings::DataModel::CProxyAutomaticDetection *v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CVPNProxyAutomaticDetection>(&v7);
  if ( v7 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7 + 184,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
