/*
 * XREFs of ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18016A3D0
 * Callers:
 *     ??_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18016AAB0 (--_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180173398 (-Unregister@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataMod.c)
 *     ?SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x180196D2C (-SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundChooseBackground::~BackgroundChooseBackground(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  char *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::BackgroundChooseBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (char *)this + 200;
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::BackgroundChooseBackground::`vftable';
  if ( *((_BYTE *)this + 232) )
    UpdateWallpaperTransition(1LL);
  SystemSettings::Personalization::CBackgroundSingleton::SaveToThemeIfNeeded(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
    v3,
    v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
