/*
 * XREFs of ??1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18014D6D4
 * Callers:
 *     ??1CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014DC38 (--1CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::_CJapaneseIME_IsCloudSuggestionEnabled_::_1_::dtor$0 @ 0x18014DDBB (_SystemSettings--DataModel--CJapaneseIME_IsCloudSuggestionEnabled--_CJapaneseIME_IsCloudSuggesti.c)
 *     ??1CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014DDE8 (--1CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::_CJapaneseIME_IsInputHistoryEnabled_::_1_::dtor$0 @ 0x18014DF6B (_SystemSettings--DataModel--CJapaneseIME_IsInputHistoryEnabled--_CJapaneseIME_IsInputHistoryEnab.c)
 *     ??1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014DF98 (--1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::_CJapaneseIME_IsKanaInputEnabled_::_1_::dtor$0 @ 0x18014E11B (_SystemSettings--DataModel--CJapaneseIME_IsKanaInputEnabled--_CJapaneseIME_IsKanaInputEnabled_--.c)
 *     ??_GCJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151830 (--_GCJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F48C (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::~CJapaneseIMEBoolSettingBase(
        SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *this)
{
  char *v2; // r14
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  DWORD v6; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v8; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (char *)this + 200;
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
    &g_JapaneseIMELogicSingleton,
    v2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Fu,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Fu,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
