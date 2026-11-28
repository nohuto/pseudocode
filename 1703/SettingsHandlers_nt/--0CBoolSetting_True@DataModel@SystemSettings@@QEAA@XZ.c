/*
 * XREFs of ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x180071070
 * Callers:
 *     ??0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070FB4 (--0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800711F4 (--0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18009B608 (--0CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800A8290 (--0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800A82E8 (--0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E23A8 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F24B8 (--0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F2554 (--0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FDA4C (--0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x1801782A0 (--0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180178694 (--0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180186534 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B2E78 (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B2FC8 (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B33F0 (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B3490 (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B3530 (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenArbitrationType@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE588 (--0CDevicesPenArbitrationType@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnablePixie@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE638 (--0CDevicesPenEnablePixie@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BE690 (--0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2AD4 (--0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DBBD4 (--0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801DEE50 (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801DEEF8 (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EFF28 (--0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180051650 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_True *__fastcall SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(
        SystemSettings::DataModel::CBoolSetting_True *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CBoolSetting_True::s_defaultHandlerData;
  return this;
}
