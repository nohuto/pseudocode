/*
 * XREFs of ??1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ @ 0x180099E68
 * Callers:
 *     ??_GCBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180099F20 (--_GCBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180099840 (-Unregister@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18019B6B0 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppSource::~CBatterySaverUsageAppSource(
        SystemSettings::DataModel::CBatterySaverUsageAppSource *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverUsageAppSource::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Unregister(
    (RTL_SRWLOCK *)this,
    (__int64 *)this + 28);
  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((char *)this + 256);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
}
