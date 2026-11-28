/*
 * XREFs of ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x1801822DC
 * Callers:
 *     ??_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180182440 (--_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18003E9B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180180CB4 (-Unregister@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataMod.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::BackgroundHistory::~BackgroundHistory(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::Personalization::BackgroundHistory::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[27].Ptr = &SystemSettings::Personalization::BackgroundHistory::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
    this,
    this + 27);
  `eh vector destructor iterator'(
    &this[31],
    0x20uLL,
    5,
    (void (*)(void *))std::pair<std::wstring,int>::~pair<std::wstring,int>);
  CImageWithHistorySetting::~CImageWithHistorySetting((CImageWithHistorySetting *)this);
}
