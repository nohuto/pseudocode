/*
 * XREFs of ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801101DC
 * Callers:
 *     ?Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800FB130 (-Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801112E8 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801126F0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@wil@@CAX.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180113F84 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_TriggerStoreAppUpdate@CLanguageLogicSingleton@@AEAAJXZ @ 0x18011675C (-_TriggerStoreAppUpdate@CLanguageLogicSingleton@@AEAAJXZ.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x180240A10 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180241A84 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::AddLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int LanguageProperties; // ebx
  CLanguageLogicSingleton *v4; // rcx
  unsigned __int16 **v5; // r8
  CLanguageLogicSingleton *v6; // rcx
  int v7; // r9d
  CLanguageLogicSingleton *v8; // rcx
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v11; // [rsp+38h] [rbp-C8h] BYREF
  int *v12; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v13[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v18; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+B8h] [rbp-48h]
  _DWORD v22[20]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v23[4320]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v24[256]; // [rsp+11F0h] [rbp+10F0h] BYREF

  v16 = -2LL;
  LanguageProperties = CAddALanguageData::AddLanguageToUserLanguageList(*(&xmmword_180406450 + 1), a2);
  if ( LanguageProperties >= 0 )
  {
    LanguageProperties = GetLanguageProperties(a2, (struct LANGITEMTYPE *)v23);
    if ( LanguageProperties >= 0 )
    {
      LanguageProperties = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                             v4,
                             a2,
                             (enum DISPLAY_LANGUAGE_STATE *)&v10,
                             (const unsigned __int16 **)&v11);
      if ( LanguageProperties >= 0 )
      {
        *(_QWORD *)v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
        v14 = -1LL;
        v15 = -1LL;
        LanguageProperties = SystemSettings::DataModel::GetResourceStringById(v11, (STRSAFE_LPWSTR *)v13, v5);
        if ( LanguageProperties >= 0 )
        {
          memset_0(v24, 0, sizeof(v24));
          LanguageProperties = CLanguageLogicSingleton::_CreateNativeName(v6, (struct LANGITEMTYPE *)v23, a2, v7, v24);
          if ( LanguageProperties >= 0 )
          {
            memset_0(&v17, 0, 0x50uLL);
            v17 = 3;
            v18 = a2;
            v19 = v24;
            v21 = v10;
            v20 = *(_QWORD *)v13;
            v11 = (SystemSettings::DataModel *)L"LanguageInstalledProfilesCollection";
            v12 = &v17;
            SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
              (__int64)&g_LanguageLogicSingleton,
              (__int64)&v11);
            memset_0(v22, 0, sizeof(v22));
            v22[0] = 3;
            v11 = (SystemSettings::DataModel *)L"LanguageAddProfile";
            v12 = v22;
            SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
              (__int64)&g_LanguageLogicSingleton,
              (__int64)&v11);
            wil::Feature<__WilFeatureTraits_Feature_TriggerUpdateForStoreApps>::ReportUsageToService();
            CLanguageLogicSingleton::_TriggerStoreAppUpdate(v8);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      }
    }
  }
  return (unsigned int)LanguageProperties;
}
