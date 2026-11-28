/*
 * XREFs of ?CreateInstance@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F6E78
 * Callers:
 *     ?_AddEUDPProfileToUIList@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEUDPSettingNotificationItem@@@Z @ 0x180117FF4 (-_AddEUDPProfileToUIList@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8794 (--0CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x1800FE7A8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting **a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *v4; // rbx
  SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *v5; // rax
  int DataInstance; // edi
  __int64 v7; // rcx
  SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v5 = (SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *)operator new(
                                                                      0x178uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::CCHSWubiIME_EUDPProfileSetting(v5);
    v9 = v4;
  }
  if ( v4 )
  {
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v4 + 328,
                     a1[3],
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v4 + 256,
                       *a1,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v4 + 280,
                         a1[1],
                         0xFFFFFFFFFFFFFFFFuLL);
        if ( DataInstance >= 0 )
        {
          DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v4 + 304,
                           a1[2],
                           0xFFFFFFFFFFFFFFFFuLL);
          if ( DataInstance >= 0 )
          {
            DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                             v7,
                             (char *)v4 + 368);
            *((_BYTE *)v4 + 352) = 1;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHSWubiIMELogicSingleton);
            v9 = 0LL;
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
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v9);
  return (unsigned int)DataInstance;
}
