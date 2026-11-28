/*
 * XREFs of ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8AA4
 * Callers:
 *     _SystemSettings::DataModel::CShareClearAndFlushSetting::CShareClearAndFlushSetting_::_1_::dtor$0 @ 0x1800E84FC (_SystemSettings--DataModel--CShareClearAndFlushSetting--CShareClearAndFlushSetting_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CShareRegBoolWithFlushSetting::CShareRegBoolWithFlushSetting_::_1_::dtor$0 @ 0x1800E8680 (_SystemSettings--DataModel--CShareRegBoolWithFlushSetting--CShareRegBoolWithFlushSetting_--_1_--.c)
 *     ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8CE0 (--_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CShareClearAndFlushSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800E8D80 (_SystemSettings--DataModel--CShareClearAndFlushSetting--_scalar_deleting_destructor__--_1_--dtor.c)
 *     ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8DE0 (--_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CShareRegBoolWithFlushSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800E8E80 (_SystemSettings--DataModel--CShareRegBoolWithFlushSetting--_scalar_deleting_destructor__--_1_--d.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::BackgroundSlideshowEnabledOnBattery_::_1_::dtor$0 @ 0x180175857 (_SystemSettings--Personalization--BackgroundSlideshowEnabledOnBattery--BackgroundSlideshowEnable.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::BackgroundSlideshowShuffle_::_1_::dtor$0 @ 0x180175903 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--BackgroundSlideshowShuffle_--_1_--.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176380 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180176419 (_SystemSettings--Personalization--BackgroundSlideshowEnabledOnBattery--_scalar_deleting_destruct.c)
 *     ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176430 (--_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801764C9 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--_scalar_deleting_destructor__--_1_.c)
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::CSlideshowIncludeCameraRoll_::_1_::dtor$0 @ 0x1801961B9 (_SystemSettings--Personalization--CSlideshowIncludeCameraRoll--CSlideshowIncludeCameraRoll_--_1_.c)
 *     ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180196770 (--_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180196809 (_SystemSettings--Personalization--CSlideshowIncludeCameraRoll--_scalar_deleting_destructor__--_1.c)
 *     _SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::DevicesPenEnablePenWorkspaceAboveLock_::_1_::dtor$0 @ 0x1801C019A (_SystemSettings--PenSettings--DevicesPenEnablePenWorkspaceAboveLock--DevicesPenEnablePenWorkspac.c)
 *     ??1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801C0994 (--1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::_DevicesPenEnablePenWorkspaceAboveLock_::_1_::dtor$0 @ 0x1801C0A24 (_SystemSettings--PenSettings--DevicesPenEnablePenWorkspaceAboveLock--_DevicesPenEnablePenWorkspa.c)
 *     ??_GCLogonShowEmail@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202110 (--_GCLogonShowEmail@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
