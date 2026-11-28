/*
 * XREFs of ??1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180198170
 * Callers:
 *     ??_ECRadioAirplaneMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198420 (--_ECRadioAirplaneMode@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x180198354 (--1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019A978 (-Unregister@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CRadioAirplaneMode::~CRadioAirplaneMode(
        SystemSettings::DataModel::CRadioAirplaneMode *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioAirplaneMode::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CRadioAirplaneMode::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Unregister(this);
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer((SystemSettings::DataModel::CRadioAirplaneMode *)((char *)this + 248));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
