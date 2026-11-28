/*
 * XREFs of ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801ADF28
 * Callers:
 *     ??$Make@VTaskbarLocation@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarLocation@Taskbar@SystemSettings@@@12@XZ @ 0x1801AD804 (--$Make@VTaskbarLocation@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskb.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180019448 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054E08 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B0118 (-Register@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Taskbar::TaskbarLocation *__fastcall SystemSettings::Taskbar::TaskbarLocation::TaskbarLocation(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::Taskbar::TaskbarLocation::`vftable';
  `eh vector constructor iterator'(
    (char *)this + 248,
    0x18uLL,
    5,
    (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  *((_BYTE *)this + 368) = 0;
  *((_DWORD *)this + 93) = 3;
  *((_DWORD *)this + 94) = 3;
  *((_BYTE *)this + 380) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Register(
    v2,
    (char *)this + 216);
  return this;
}
