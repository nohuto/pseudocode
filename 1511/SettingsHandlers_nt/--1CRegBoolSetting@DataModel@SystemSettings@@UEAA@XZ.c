/*
 * XREFs of ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E2BC4
 * Callers:
 *     _SystemSettings::DataModel::CShareClearAndFlushSetting::CShareClearAndFlushSetting_::_1_::dtor$0 @ 0x1800E2742 (_SystemSettings--DataModel--CShareClearAndFlushSetting--CShareClearAndFlushSetting_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CShareRegBoolWithFlushSetting::CShareRegBoolWithFlushSetting_::_1_::dtor$0 @ 0x1800E289A (_SystemSettings--DataModel--CShareRegBoolWithFlushSetting--CShareRegBoolWithFlushSetting_--_1_--.c)
 *     ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E2DB0 (--_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CShareClearAndFlushSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800E2E3A (_SystemSettings--DataModel--CShareClearAndFlushSetting--_scalar_deleting_destructor__--_1_--dtor.c)
 *     ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E2E90 (--_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CShareRegBoolWithFlushSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800E2F1A (_SystemSettings--DataModel--CShareRegBoolWithFlushSetting--_scalar_deleting_destructor__--_1_--d.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::BackgroundSlideshowEnabledOnBattery_::_1_::dtor$0 @ 0x18014BD6D (_SystemSettings--Personalization--BackgroundSlideshowEnabledOnBattery--BackgroundSlideshowEnable.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::BackgroundSlideshowShuffle_::_1_::dtor$0 @ 0x18014BE01 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--BackgroundSlideshowShuffle_--_1_--.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C4B0 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18014C533 (_SystemSettings--Personalization--BackgroundSlideshowEnabledOnBattery--_scalar_deleting_destruct.c)
 *     ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C550 (--_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18014C5D3 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--_scalar_deleting_destructor__--_1_.c)
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::CSlideshowIncludeCameraRoll_::_1_::dtor$0 @ 0x180166C57 (_SystemSettings--Personalization--CSlideshowIncludeCameraRoll--CSlideshowIncludeCameraRoll_--_1_.c)
 *     ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180167250 (--_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801672D3 (_SystemSettings--Personalization--CSlideshowIncludeCameraRoll--_scalar_deleting_destructor__--_1.c)
 *     ??_ECRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801672F0 (--_ECRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
