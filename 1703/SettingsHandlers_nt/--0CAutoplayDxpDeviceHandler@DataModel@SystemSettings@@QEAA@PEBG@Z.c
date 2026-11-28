/*
 * XREFs of ??0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x18009455C
 * Callers:
 *     ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800943BC (--$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPoli.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180094484 (--0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::CAutoplayDxpDeviceHandler(
        HSTRING *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(
    (SystemSettings::DataModel::CAutoplayDeviceHandler *)this,
    a2);
  *this = (HSTRING)&SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (HSTRING)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2] = (HSTRING)&SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (HSTRING)&SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4] = (HSTRING)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (HSTRING)&SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[27] = 0LL;
  if ( a2 )
    Windows::Internal::String::_InitializeHelper(this + 27, (const WCHAR *)a2);
  return this;
}
