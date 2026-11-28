/*
 * XREFs of ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054E6C
 * Callers:
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B4CC (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005454C (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF97C (--0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AFAF4 (--0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180140EA0 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x180140F44 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18015A890 (--0LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ @ 0x18015A8E8 (--0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ @ 0x180160744 (--0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x1801607FC (--0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x18016099C (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ @ 0x180160A4C (--0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ @ 0x18018F9D4 (--0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x18018FADC (--0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenIhmInkingWithTouchEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x18018FB34 (--0CDevicesPenIhmInkingWithTouchEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ @ 0x180191F8C (--0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049740 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CRegBoolSetting *__fastcall SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
