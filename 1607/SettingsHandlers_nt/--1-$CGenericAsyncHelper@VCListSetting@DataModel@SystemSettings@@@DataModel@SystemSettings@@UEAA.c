/*
 * XREFs of ??1?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180089574
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageAppSource::CBatterySaverUsageAppSource_::_1_::dtor$0 @ 0x1800893B3 (_SystemSettings--DataModel--CBatterySaverUsageAppSource--CBatterySaverUsageAppSource_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataDuration::CBatterySaverUsageDataDuration_::_1_::dtor$0 @ 0x18008948F (_SystemSettings--DataModel--CBatterySaverUsageDataDuration--CBatterySaverUsageDataDuration_--_1_.c)
 *     ??1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ @ 0x1800898B4 (--1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppSource::_CBatterySaverUsageAppSource_::_1_::dtor$0 @ 0x180089941 (_SystemSettings--DataModel--CBatterySaverUsageAppSource--_CBatterySaverUsageAppSource_--_1_--dto.c)
 *     ??1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x180089968 (--1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataDuration::_CBatterySaverUsageDataDuration_::_1_::dtor$0 @ 0x1800899F5 (_SystemSettings--DataModel--CBatterySaverUsageDataDuration--_CBatterySaverUsageDataDuration_--_1.c)
 *     ??_G?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089C90 (--_G-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DC718 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E4B70 (--1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180056708 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>(
        SystemSettings::DataModel::CListSetting *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (_QWORD *)((char *)this + 208);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
}
