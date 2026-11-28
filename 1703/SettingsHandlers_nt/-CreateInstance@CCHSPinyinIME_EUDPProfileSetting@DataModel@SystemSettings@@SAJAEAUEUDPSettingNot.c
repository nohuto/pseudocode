/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x180136E58
 * Callers:
 *     ?_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEUDPSettingNotificationItem@@@Z @ 0x18015D160 (-_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??$Make@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011E810 (--$Make@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting **a2)
{
  struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v4; // rdi
  int DataInstance; // ebx
  __int64 v6; // rcx
  struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting>((__int64)&v8);
  v4 = v8;
  if ( v8 )
  {
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v8 + 312,
                     a1[3],
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v4 + 240,
                       *a1,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v4 + 264,
                         a1[1],
                         0xFFFFFFFFFFFFFFFFuLL);
        if ( DataInstance >= 0 )
        {
          DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v4 + 288,
                           a1[2],
                           0xFFFFFFFFFFFFFFFFuLL);
          if ( DataInstance >= 0 )
          {
            DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                             v6,
                             (char *)v4 + 352);
            *((_BYTE *)v4 + 336) = 1;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
              (char *)&g_CHSPinyinIMELogicSingleton,
              (__int64)v4);
            v8 = 0LL;
            *a2 = v4;
          }
        }
      }
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v8);
  return (unsigned int)DataInstance;
}
