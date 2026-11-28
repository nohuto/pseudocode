/*
 * XREFs of ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180122714
 * Callers:
 *     ?Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D8B90 (-Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x180028548 (--$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguagePackInstallSettingsTe.c)
 *     ??1AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180028588 (--1AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?Stop@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z @ 0x1800286C8 (-Stop@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801237D8 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180124AB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@wil@@CAX.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180126404 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_TriggerStoreAppUpdate@CLanguageLogicSingleton@@AEAAJXZ @ 0x18012904C (-_TriggerStoreAppUpdate@CLanguageLogicSingleton@@AEAAJXZ.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x1801FE870 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x1801FEF24 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::AddLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int LanguageProperties; // ebx
  CLanguageLogicSingleton *v4; // rcx
  unsigned __int16 **v5; // r8
  CLanguageLogicSingleton *v6; // rcx
  int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // r8
  CLanguageLogicSingleton *v10; // rcx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v13; // [rsp+38h] [rbp-C8h] BYREF
  int *v14; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v15[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v20; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  int v23; // [rsp+B8h] [rbp-48h]
  _DWORD v24[20]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v25[320]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v26[4320]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v27[256]; // [rsp+1330h] [rbp+1230h] BYREF

  v18 = -2LL;
  LanguageProperties = CAddALanguageData::AddLanguageToUserLanguageList(qword_1803B9598, a2);
  if ( LanguageProperties >= 0 )
  {
    LanguageProperties = GetLanguageProperties(a2, (struct LANGITEMTYPE *)v26);
    if ( LanguageProperties >= 0 )
    {
      LanguageProperties = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                             v4,
                             a2,
                             (enum DISPLAY_LANGUAGE_STATE *)&v12,
                             (const unsigned __int16 **)&v13);
      if ( LanguageProperties >= 0 )
      {
        *(_QWORD *)v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        v16 = -1LL;
        v17 = -1LL;
        LanguageProperties = SystemSettings::DataModel::GetResourceStringById(v13, (STRSAFE_LPWSTR *)v15, v5);
        if ( LanguageProperties >= 0 )
        {
          memset_0(v27, 0, sizeof(v27));
          LanguageProperties = CLanguageLogicSingleton::_CreateNativeName(v6, (struct LANGITEMTYPE *)v26, a2, v7, v27);
          if ( LanguageProperties >= 0 )
          {
            memset_0(&v19, 0, 0x50uLL);
            v19 = 3;
            v20 = a2;
            v21 = v27;
            v23 = v12;
            v22 = *(_QWORD *)v15;
            v13 = (SystemSettings::DataModel *)L"LanguageInstalledProfilesCollection";
            v14 = &v19;
            SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
              (__int64)&g_LanguageLogicSingleton,
              (__int64)&v13);
            LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::Start<_LanguageSettingNotificationItem &>(
              (LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *)v25,
              (struct _LanguageSettingNotificationItem *)&v19);
            LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::Stop(
              (LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *)v25,
              v8,
              v9);
            memset_0(v24, 0, sizeof(v24));
            v24[0] = 3;
            v13 = (SystemSettings::DataModel *)L"LanguageAddProfile";
            v14 = v24;
            SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
              (__int64)&g_LanguageLogicSingleton,
              (__int64)&v13);
            wil::Feature<__WilFeatureTraits_Feature_TriggerUpdateForStoreApps>::ReportUsageToService();
            CLanguageLogicSingleton::_TriggerStoreAppUpdate(v10);
            LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::~AddLanguageRequest((LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *)v25);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      }
    }
  }
  return (unsigned int)LanguageProperties;
}
