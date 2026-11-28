/*
 * XREFs of ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180069578
 * Callers:
 *     ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069750 (--_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180068584 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180069788 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rsi
  RTL_SRWLOCK *v3; // r14
  unsigned __int64 v4; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v6; // rcx
  void *v7; // rcx

  v2 = *((_QWORD *)this + 33);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v3 = (RTL_SRWLOCK *)((char *)this + 208);
  v4 = 0LL;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  for ( *((_QWORD *)this + 26) = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'; v4 < v2; ++v4 )
  {
    v6 = *(SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(*((_QWORD *)this + 32) + 8 * v4);
    if ( v6 )
      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v6, a2);
  }
  if ( *((_DWORD *)this + 60) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      *(_QWORD *)(*((_QWORD *)this + 10) + 16LL),
      v3);
  v7 = (void *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(this);
}
