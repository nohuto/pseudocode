/*
 * XREFs of ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AFEA0
 * Callers:
 *     ?CreateInstance@CFlightsMusBranchPath@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B06D0 (-CreateInstance@CFlightsMusBranchPath@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??0?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D820 (--0-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AEEE4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::DataModel::CFlightsMusBranchPath *__fastcall SystemSettings::DataModel::CFlightsMusBranchPath::CFlightsMusBranchPath(
        SystemSettings::DataModel::CFlightsMusBranchPath *this)
{
  char *Instance; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx
  char *v4; // rax
  char *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+30h] [rbp-18h]

  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 344), 0, 0);
  *((_DWORD *)this + 357) = 0;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 180) = 0LL;
  *((_QWORD *)this + 181) = 0LL;
  *((_QWORD *)this + 182) = 0LL;
  *((_QWORD *)this + 183) = 0LL;
  memset_0((char *)this + 384, 0, 0x208uLL);
  memset_0((char *)this + 904, 0, 0x208uLL);
  *((_DWORD *)this + 356) = 2;
  Instance = (char *)SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    Instance,
    (__int64)this + 208);
  v4 = (char *)SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v3);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    v4,
    (__int64)this + 240);
  v5 = (char *)SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    v5,
    (__int64)this + 272);
  *(_QWORD *)&v7 = 0LL;
  BYTE8(v7) = 0;
  HIDWORD(v7) = 0;
  LOBYTE(v8) = 0;
  *((_OWORD *)this + 92) = v7;
  *((_DWORD *)this + 372) = v8;
  return this;
}
