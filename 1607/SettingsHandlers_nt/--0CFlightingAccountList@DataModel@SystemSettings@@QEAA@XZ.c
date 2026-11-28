/*
 * XREFs of ??0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA170
 * Callers:
 *     ?CreateInstance@CFlightingAccountList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801DAB10 (-CreateInstance@CFlightingAccountList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFAB8 (--0-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB3F4 (-Register@-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QE.c)
 *     ?Register@?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB548 (-Register@-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings.c)
 *     ?Register@?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB69C (-Register@-$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::DataModel::CFlightingAccountList *__fastcall SystemSettings::DataModel::CFlightingAccountList::CFlightingAccountList(
        SystemSettings::DataModel::CFlightingAccountList *this)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  struct SystemSettings::DataModel::CPilotStateManagerSingleton *v3; // rax
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *v4; // rax
  SystemSettings::DataModel::CFlightingAccountList *result; // rax

  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this);
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback::`vftable';
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback::`vftable';
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 35) = (char *)this + 272;
  *((_QWORD *)this + 34) = (char *)this + 272;
  *((_QWORD *)this + 37) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 39) = (char *)this + 304;
  *((_QWORD *)this + 38) = (char *)this + 304;
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingAccountList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CFlightingAccountList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CFlightingAccountList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *((_QWORD *)this + 37) = &SystemSettings::DataModel::CFlightingAccountList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 328), 0, 0);
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::Register(Instance);
  v3 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::Register(v3);
  v4 = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::Register(v4);
  result = this;
  *((_BYTE *)this + 400) = 0;
  return result;
}
