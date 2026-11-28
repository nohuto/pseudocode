/*
 * XREFs of ??0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9534
 * Callers:
 *     ?CreateInstance@CFlightsMusRingSlider@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B98D0 (-CreateInstance@CFlightsMusRingSlider@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??0?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D820 (--0-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AEEE4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801B738C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 */

SystemSettings::DataModel::CFlightsMusRingSlider *__fastcall SystemSettings::DataModel::CFlightsMusRingSlider::CFlightsMusRingSlider(
        SystemSettings::DataModel::CFlightsMusRingSlider *this)
{
  SystemSettings::DataModel *v2; // rcx
  bool IsAdminAndUACAllTheWayUp; // al
  char *Instance; // rax
  _RTL_CRITICAL_SECTION *v5; // rcx
  char *v6; // rax
  char *v7; // rax
  SystemSettings::DataModel::CFlightsMusRingSlider *result; // rax
  __int128 v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+30h] [rbp-18h]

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
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusRingSlider::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CFlightsMusRingSlider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CFlightsMusRingSlider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 384), 0, 0);
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  memset_0((char *)this + 424, 0, 0x208uLL);
  IsAdminAndUACAllTheWayUp = SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v2);
  *((_BYTE *)this + 304) = 0;
  *((_DWORD *)this + 236) = IsAdminAndUACAllTheWayUp ? 10 : 2;
  Instance = (char *)SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    Instance,
    (__int64)this + 208);
  v6 = (char *)SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v5);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    v6,
    (__int64)this + 240);
  v7 = (char *)SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    v7,
    (__int64)this + 272);
  *(_QWORD *)&v9 = 0LL;
  BYTE8(v9) = 0;
  HIDWORD(v9) = 0;
  LOBYTE(v10) = 0;
  *(_OWORD *)((char *)this + 360) = v9;
  *((_DWORD *)this + 94) = v10;
  result = this;
  *((_DWORD *)this + 246) = 0;
  return result;
}
