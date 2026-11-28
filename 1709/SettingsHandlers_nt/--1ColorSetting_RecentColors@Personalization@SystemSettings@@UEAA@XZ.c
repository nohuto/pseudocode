/*
 * XREFs of ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180154B44
 * Callers:
 *     ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180154C20 (--_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801542F8 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180170A5C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x180237CC0 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::~ColorSetting_RecentColors(
        SystemSettings::Personalization::ColorSetting_RecentColors *this)
{
  RTL_SRWLOCK *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rcx
  unsigned __int8 v4; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v5; // [rsp+49h] [rbp+11h]
  unsigned __int8 v6; // [rsp+4Ah] [rbp+12h]
  unsigned __int8 v7; // [rsp+4Bh] [rbp+13h]

  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_RecentColors::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 216);
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::ColorSetting_RecentColors::`vftable';
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(this, 3LL, &v4) >= 0 )
    AccentColors::UpdateHistory(v5 | ((v6 | ((v7 | (v4 << 8)) << 8)) << 8), 1);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    v3,
    v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
