/*
 * XREFs of ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010053C
 * Callers:
 *     ??$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FE9F0 (--$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Micr.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18008284C (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180109E60 (-Register@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QE.c)
 *     ?Register@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010A00C (-Register@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::CLanguageInstalledProfilesCollectionSetting(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this)
{
  _QWORD *v2; // r14
  __int64 v3; // rcx
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edx
  DWORD v9; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v11; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  v2 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CNoCallback::`vftable';
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this + 64);
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  *v2 = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CNoCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 12) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 13) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 35) = 0LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v5],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(v3, this);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Register(v6, v2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v7],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return this;
}
