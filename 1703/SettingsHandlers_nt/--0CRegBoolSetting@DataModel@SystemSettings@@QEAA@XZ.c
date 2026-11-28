/*
 * XREFs of ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BE04
 * Callers:
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005B6D4 (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3B84 (--0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3CFC (--0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180169E84 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x180169F28 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180183718 (--0LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ @ 0x180183770 (--0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ @ 0x180189CC4 (--0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180189D7C (--0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x180189F1C (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ @ 0x180189FCC (--0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA448 (--0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE5E0 (--0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE6E8 (--0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180051650 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CRegBoolSetting *__fastcall SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
