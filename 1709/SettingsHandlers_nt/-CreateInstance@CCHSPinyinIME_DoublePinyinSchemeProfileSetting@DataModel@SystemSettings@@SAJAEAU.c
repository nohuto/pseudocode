/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAUDoublePinyinSchemeSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F3BE4
 * Callers:
 *     ?_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180117E48 (-_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataMod.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E600C (--0CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x1800FE76C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::CreateInstance(
        struct DoublePinyinSchemeSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting **a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v4; // rbx
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v5; // rax
  char *v6; // rdx
  int DataInstance; // esi
  char *v8; // rdx
  __int64 v9; // rcx
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v5 = (SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *)operator new(
                                                                                      0x150uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::CCHSPinyinIME_DoublePinyinSchemeProfileSetting(v5);
    v11 = v4;
  }
  if ( v4 )
  {
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v6 = (char *)a1;
    else
      v6 = *(char **)a1;
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v4 + 256,
                     v6,
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      v8 = (char *)a1 + 40;
      if ( *((_QWORD *)a1 + 8) >= 8uLL )
        v8 = *(char **)v8;
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v4 + 288,
                       v8,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        *((_DWORD *)v4 + 70) = *((_DWORD *)a1 + 8);
        *((_WORD *)v4 + 142) = *((_WORD *)a1 + 18);
        *((_DWORD *)v4 + 78) = *((_DWORD *)a1 + 18);
        *((_BYTE *)v4 + 316) = *((_BYTE *)a1 + 76);
        *((_BYTE *)v4 + 317) = *((_BYTE *)a1 + 77);
        *((_BYTE *)v4 + 318) = *((_BYTE *)a1 + 78);
        DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                         v9,
                         (char *)v4 + 328);
        if ( DataInstance >= 0 )
        {
          *((_BYTE *)v4 + 319) = 1;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHSPinyinIMELogicSingleton);
          *((_QWORD *)v4 + 40) = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeProfileId";
          v11 = 0LL;
          *a2 = v4;
        }
      }
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v11);
  return (unsigned int)DataInstance;
}
