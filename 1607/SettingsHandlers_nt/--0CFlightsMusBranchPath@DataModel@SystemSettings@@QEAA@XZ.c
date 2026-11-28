/*
 * XREFs of ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DC4FC
 * Callers:
 *     ?CreateInstance@CFlightsMusBranchPath@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801DCC30 (-CreateInstance@CFlightsMusBranchPath@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180089008 (--0-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB3F4 (-Register@-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QE.c)
 *     ?Register@?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB548 (-Register@-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings.c)
 *     ?Register@?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB69C (-Register@-$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@S.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CFlightsMusBranchPath::CFlightsMusBranchPath(
        _RTL_CRITICAL_SECTION *this)
{
  char *Instance; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx
  char *v4; // rax
  char *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+30h] [rbp-18h]

  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  *(_QWORD *)&this[6].LockCount = 0LL;
  this[6].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&this[5].SpinCount;
  this[5].SpinCount = (ULONG_PTR)&this[5].SpinCount;
  this[7].DebugInfo = 0LL;
  this[6].SpinCount = (ULONG_PTR)&this[6].LockSemaphore;
  this[6].LockSemaphore = &this[6].LockSemaphore;
  this[7].SpinCount = 0LL;
  this[7].LockSemaphore = &this[7].OwningThread;
  this[7].OwningThread = &this[7].OwningThread;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this->OwningThread = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this->SpinCount = (ULONG_PTR)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[5].LockSemaphore = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  this[6].OwningThread = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *(_QWORD *)&this[7].LockCount = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  this[8].DebugInfo = 0LL;
  *(_QWORD *)&this[8].LockCount = 0LL;
  this[8].OwningThread = 0LL;
  this[8].LockSemaphore = 0LL;
  this[8].SpinCount = 0LL;
  InitializeCriticalSectionEx(this + 9, 0, 0);
  HIDWORD(this[36].DebugInfo) = 0;
  *(_QWORD *)&this[36].LockCount = 0LL;
  this[36].OwningThread = 0LL;
  this[36].LockSemaphore = 0LL;
  this[36].SpinCount = 0LL;
  this[37].DebugInfo = 0LL;
  memset_0(&this[10], 0, 0x410uLL);
  LODWORD(this[36].DebugInfo) = 2;
  Instance = (char *)SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::Register(
    Instance,
    (__int64)&this[5].LockSemaphore);
  v4 = (char *)SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v3);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::Register(
    v4,
    (__int64)&this[6].OwningThread);
  v5 = (char *)SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::Register(
    v5,
    (__int64)&this[7].LockCount);
  *(_QWORD *)&v7 = 0LL;
  BYTE8(v7) = 0;
  HIDWORD(v7) = 0;
  LOBYTE(v8) = 0;
  *(_OWORD *)&this[37].LockCount = v7;
  LODWORD(this[37].LockSemaphore) = v8;
  return this;
}
