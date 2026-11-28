/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAUDoublePinyinSchemeSettingNotificationItem@@PEAPEAV123@@Z @ 0x1801362C8
 * Callers:
 *     ?_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18015D074 (-_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataMod.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??$Make@VCCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011DCBC (--$Make@VCCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@@Details@WRL@M.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::CreateInstance(
        struct DoublePinyinSchemeSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting **a2)
{
  __int64 v4; // rbx
  char *v5; // rdx
  int DataInstance; // esi
  char *v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting>((__int64)&v10);
  v4 = v10;
  if ( v10 )
  {
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v5 = (char *)a1;
    else
      v5 = *(char **)a1;
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v10 + 240,
                     v5,
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      v7 = (char *)a1 + 40;
      if ( *((_QWORD *)a1 + 8) >= 8uLL )
        v7 = *(char **)v7;
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v4 + 272,
                       v7,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        *(_DWORD *)(v4 + 264) = *((_DWORD *)a1 + 8);
        *(_WORD *)(v4 + 268) = *((_WORD *)a1 + 18);
        *(_DWORD *)(v4 + 296) = *((_DWORD *)a1 + 18);
        *(_BYTE *)(v4 + 300) = *((_BYTE *)a1 + 76);
        *(_BYTE *)(v4 + 301) = *((_BYTE *)a1 + 77);
        *(_BYTE *)(v4 + 302) = *((_BYTE *)a1 + 78);
        DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                         v8,
                         v4 + 312);
        if ( DataInstance >= 0 )
        {
          *(_BYTE *)(v4 + 303) = 1;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
            (char *)&g_CHSPinyinIMELogicSingleton,
            v4);
          *(_QWORD *)(v4 + 304) = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeProfileId";
          v10 = 0LL;
          *a2 = (struct SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *)v4;
        }
      }
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  return (unsigned int)DataInstance;
}
